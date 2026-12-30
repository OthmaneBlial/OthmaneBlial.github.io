"use strict";

const get = id => document.getElementById(id);
const views = [
  ["adder", "Four-bit adder", get("model").alt],
  ["single", "One-bit adder", "Three separate decks above the base of the one-bit adder."],
  ["input", "Input deck", "Lever, locking pin, bars and carriage above their mounting plate."],
  ["drive", "Crank and cam", "Orange crank connected to an eccentric cam through the front bearing."]
];
let view = 0;
function showView(delta) {
  view = (view + delta + views.length) % views.length;
  const [file, name, alt] = views[view];
  get("model").src = "models/" + file + ".webp";
  get("model").alt = alt;
  get("leaders").style.display = view ? "none" : "";
  get("fig-number").textContent = "Fig. 0" + (view + 1);
  get("fig-caption").textContent = name;
}
get("prev").onclick = () => showView(-1);
get("next-view").onclick = () => showView(1);

get("copy-cmd").onclick = async () => {
  const cmd = document.querySelector("code");
  try {
    await navigator.clipboard.writeText(cmd.textContent);
    get("clipboard").textContent = "Copied";
  } catch {
    const range = document.createRange();
    range.selectNodeContents(cmd);
    window.getSelection().removeAllRanges();
    window.getSelection().addRange(range);
    get("clipboard").textContent = "Select Copy";
  }
  setTimeout(() => { get("clipboard").textContent = ""; }, 2200);
};

const values = [7, 5];
const banks = document.querySelectorAll(".bank");
const examples = document.querySelectorAll(".examples button");
const dial = get("crank");
const result = get("result");
let readings;
let degrees = 0;

banks.forEach((bank, index) => {
  for (const weight of [8, 4, 2, 1]) {
    const lever = document.createElement("button");
    lever.innerHTML = "<span>" + weight + "</span><i></i>";
    lever.setAttribute("aria-label", bank.getAttribute("aria-label") + ", weight " + weight);
    lever.onclick = () => {
      values[index] ^= weight;
      setInputs();
    };
    bank.append(lever);
  }
});
const flags = [16, 8, 4, 2, 1].map(weight => {
  const flag = document.createElement("div");
  flag.innerHTML = "<span>" + weight + "</span><i></i><b>–</b>";
  document.querySelector(".flags").append(flag);
  return flag;
});
for (const example of examples) {
  example.onclick = () => {
    [values[0], values[1]] = example.textContent.split(" + ").map(Number);
    setInputs();
  };
}

function setInputs() {
  banks.forEach((bank, index) => {
    bank.querySelector("strong").textContent = values[index];
    bank.querySelectorAll("button").forEach((lever, i) => {
      lever.setAttribute("aria-pressed", String(Boolean(values[index] & (8 >> i))));
    });
  });
  for (const example of examples) {
    example.setAttribute("aria-pressed", String(example.textContent === values.join(" + ")));
  }
  if (degrees % 360) degrees += 180;
  if (readings) display();
}

function display() {
  const read = degrees % 360 !== 0;
  const [a, b] = values;
  const row = readings[a * 16 + b];
  dial.style.setProperty("--angle", degrees + "deg");
  get("turn-label").textContent = read ? "Reset crank" : "Turn crank";
  let bits = "";
  flags.forEach((flag, i) => {
    // The exported columns run S0 to S4. The front panel reads S4 to S0.
    const rise = read ? row[7 - i] : 0;
    const high = rise >= 10;
    flag.classList.toggle("high", high);
    flag.style.setProperty("--rise", rise / 25 * 100 + "%");
    flag.querySelector("b").textContent = read ? Number(high) : "–";
    bits += Number(high);
  });
  get("total").textContent = read ? row[2] : "—";
  result.textContent = read ? a + " + " + b + " = " + row[2] + "  ·  " + bits
    : a + " + " + b + "  ·  Ready to turn";
}

dial.onclick = () => {
  degrees += 180;
  display();
};
setInputs();
fetch("add4.csv")
  .then(response => response.text())
  .then(csv => {
    const data = csv.trim().split("\n").slice(1).map(line => line.split(",").map(Number));
    if (data.length !== 256 || !data.every((row, i) => row.length === 10 &&
        row.every(Number.isFinite) && row[0] * 16 + row[1] === i)) {
      throw new Error("Invalid motion data");
    }
    readings = data;
    dial.disabled = false;
    display();
  })
  .catch(() => { result.textContent = "Flag data unavailable. Reload to try again."; });

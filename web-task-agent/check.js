const report = document.querySelector("#report");
const page = document.querySelector("#page");
const rows = document.querySelector("#rows");
const status = document.querySelector("#status");
const heads = document.querySelector(".heads");

const EXAMPLE = {
  report: "Hubble has made more than 1.6 million observations over its lifetime.\nIt completes one orbit approximately every 95 minutes.\nHubble orbits at a speed of 27,000 miles per hour.",
  page: "Hubble has made more than 1.7 million observations over the course of its lifetime.\n\nHubble orbits at a speed of 17,000 miles per hour (27,000 kph) and completes one orbit approximately every 95 minutes."
};

function run() {
  if (!report.value.trim() || !page.value.trim()) {
    rows.replaceChildren();
    heads.hidden = true;
    status.textContent = "Paste both texts to see the result.";
    return;
  }
  const { html, claims } = ReportChecker.checkPasted(report.value.slice(0, 50_000), page.value.slice(0, 1_000_000));
  // The renderer escapes every pasted value, as it does for the CLI's HTML file.
  rows.innerHTML = html;
  heads.hidden = claims.length === 0;
  const count = (verdict) => claims.filter((claim) => claim.verdict === verdict).length;
  status.textContent = claims.length === 0
    ? "No full sentence found in the report text."
    : `${count("FOUND")} found, ${count("PARTIAL")} partial, ${count("NOT FOUND")} not found`;
}

let timer;
const later = () => { clearTimeout(timer); timer = setTimeout(run, 200); };
report.addEventListener("input", later);
page.addEventListener("input", later);
document.querySelector("#clear").addEventListener("click", () => { report.value = ""; page.value = ""; run(); report.focus(); });
document.querySelector("#example").addEventListener("click", () => { report.value = EXAMPLE.report; page.value = EXAMPLE.page; run(); });
if (!report.value && !page.value) { report.value = EXAMPLE.report; page.value = EXAMPLE.page; }
run();

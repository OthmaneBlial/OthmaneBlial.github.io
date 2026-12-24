import { work } from "../src/race.js?v=82723c3f869a";

self.onmessage = ({ data }) => {
  work(data, (message) => self.postMessage(message));
  self.postMessage("done");
};

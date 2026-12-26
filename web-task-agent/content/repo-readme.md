# Web Task Agent

**Does the cited page really say that?** Give it an AI-written report. It opens every link and shows whether the page contains the quotes, numbers, dates and names credited to it.

![A report about space telescopes is checked. The report says Hubble made more than 1.6 million observations, and the cited NASA page says 1.7 million.](docs/assets/result.gif)

```bash
npx --yes github:OthmaneBlial/web-task-agent check report.md
```

You need Node.js 22.12 or later and Git. The first run downloads and builds the tool; with 25 links it took about 30 seconds here. No API key, no AI model, and your report is not uploaded. The cited sites do see a request for each page.

The [v0.6.0 release](https://github.com/OthmaneBlial/web-task-agent/releases/tag/v0.6.0) is already built, so it starts faster and doesn't need Git:

```bash
npx --yes https://github.com/OthmaneBlial/web-task-agent/releases/download/v0.6.0/web-task-agent-0.6.0.tgz check report.md
```

[Try it in the browser](https://othmaneblial.github.io/web-task-agent/check.html) · [See a full result](https://othmaneblial.github.io/web-task-agent/sample-check.html) · [Test results and misses](evaluation/check/RESULTS.md)

## A real run

An AI model wrote [25 cited sentences about space telescopes](examples/check/space-telescopes.md) from memory, in one pass, without opening the links. The report was not edited after the check. On 26 December 2026 the result was **12 found, 7 partial, 3 not found, 3 unreadable**, in about 6 seconds.

| The report says | The cited page says |
| --- | --- |
| Hubble has made more than **1.6 million** observations | "more than 1.7 million observations" ([NASA](https://science.nasa.gov/mission/hubble/overview/about-hubble/)) |
| Ordinary atoms make up only **4.6%** of the universe | "only about 5% of the universe" ([NASA](https://map.gsfc.nasa.gov/universe/uni_matter.html)) |

This is one report, not a benchmark of any model. Run it yourself from a clone:

```bash
npm ci
npm run start -- check examples/check/space-telescopes.md --html space.html
```

## What the answers mean

| Answer | Meaning |
| --- | --- |
| FOUND | The words are on the page. The claim can still be wrong or out of context. |
| PARTIAL | Some of it is there, a figure belongs to something else, or one side says "not". |
| NOT FOUND | The words are not on the page. That does not make the claim false. |
| UNREADABLE | The page could not be read. It never counts as a failure. |

## Options

| Option | What it does |
| --- | --- |
| `--html check.html` | One shareable page with the report beside the source passages, problems first |
| `--json [file]` | The full result as JSON |
| `--markdown <file>` | A short summary for a pull request |
| `--fail-on not-found` | Exit with code 2 when a claim is not found. `partial` is stricter |
| `--page <url>=<file>` | Use a page you saved from your own browser |
| `--browser` | Read pages that need JavaScript in a local browser on port 9222 |
| `--receipt <directory>` | Save a Decision Receipt to compare with a later check |

It reads inline links, reference links, footnotes, numbered source lists and plain URLs. Use `check -` to read a report from another program.

To see which claims lost support since last time:

```bash
npm run start -- check examples/check/space-telescopes.md --receipt check-monday
npm run start -- check examples/check/space-telescopes.md --receipt check-friday
npm run start -- receipt compare check-monday check-friday
```

## Limits

- It compares words, not meaning. All 8 true paraphrases in the test set were missed: 6 came back NOT FOUND and 2 PARTIAL.
- Many sites refuse automated reading. In an early trial, 13 of 23 pages could not be read. The tool respects robots.txt and never works around a login, paywall or bot check.
- It can be fooled. On 13 public pages it had not been tuned on, 3 of 3,797 altered quotes and numbers were still marked FOUND.
- PDF files are not read yet. Save the text and pass it with `--page`.
- It is built for English. Decimal commas such as "3,5 %" are not understood.
- Cited fragments under five words with no number or quote are skipped.

## Use it from a coding agent

The [check-report skill](.agents/skills/check-report/SKILL.md) tells Claude Code or Codex to check a report before handing it over. Copy the folder into `~/.claude/skills/` or `~/.agents/skills/`.

## Use it on pull requests

The [action](action.yml) checks a report and writes the problems to the job summary:

```yaml
- uses: actions/checkout@v4
- uses: OthmaneBlial/web-task-agent@v0.6.0
  with:
    report: docs/report.md
    fail-on: not-found
```

Its steps were tested locally. It has not been run on GitHub's servers yet.

## Decision Receipts and live research

The same command line can verify a saved research package offline, compare two packages, and run live research with your own AI key.

```bash
npm run start -- demo export browser-agent-landscape
npm run start -- receipt verify reports/demos/browser-agent-landscape
```

Integrity checks show whether files changed after export. They do not prove a source is true, complete, authorized, or fresh. Live research sends selected evidence to the AI service you configure. See the [getting started guide](https://othmaneblial.github.io/web-task-agent/docs.html#page=getting-started), the [tamper challenge](https://othmaneblial.github.io/web-task-agent/challenge.html) and the [example receipts](examples/receipts/).

## Local checks

GitHub Actions are disabled for this repository. Run the checks locally before pushing:

```bash
npm ci
npm run test:ci
npm run security:review
```

[Privacy](PRIVACY.md) · [Security](SECURITY.md) · [Support](SUPPORT.md) · [Contributing](CONTRIBUTING.md) · [Changelog](CHANGELOG.md) · [License](LICENSE)

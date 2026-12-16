---
name: Othmane BLIAL
description: An app developer’s portfolio with a screen gallery.
colors:
  paper: "#faf8f3"
  ink: "#171613"
  accent: "#fa451c"
  rule: "#ccc9c0"
  muted: "#595750"
  hover: "#a9290a"
  white: "white"
  focus: "#166be1"
  galleryAccent: "#ff9878"
  viewer: "#100f0e"
  projectOrange: "#fa542d"
  projectLilac: "#e6dff7"
  projectSage: "#c9d8bd"
  fieldRule: "#908d85"
typography:
  display:
    fontFamily: "Onest, sans-serif"
    fontSize: "min(10.65vw,11.38rem)"
    fontWeight: 775
    lineHeight: 0.91
    letterSpacing: "-.031em"
  signature:
    fontFamily: "Bodoni Moda, serif"
    fontSize: ".941em"
    fontWeight: 510
    fontStyle: "italic"
    lineHeight: 0.98
    letterSpacing: "-.022em"
  headline:
    fontFamily: "Onest, sans-serif"
    fontSize: "clamp(2.75rem,5.25vw,5.75rem)"
    fontWeight: 655
    lineHeight: 1.1
    letterSpacing: "-.035em"
  project:
    fontFamily: "Onest, sans-serif"
    fontSize: "clamp(1.625rem,2.4vw,2.625rem)"
    fontWeight: 655
    lineHeight: 1.1
    letterSpacing: "-.032em"
  introduction:
    fontFamily: "Onest, sans-serif"
    fontSize: "clamp(1.1875rem,1.58vw,1.6875rem)"
    fontWeight: 400
    lineHeight: 1.45
    letterSpacing: "-.021em"
  body:
    fontFamily: "Onest, sans-serif"
    fontSize: "1.0625rem"
    fontWeight: 400
    lineHeight: 1.52
    letterSpacing: "-.014em"
  label:
    fontFamily: "Onest, sans-serif"
    fontSize: ".9375rem"
    fontWeight: 520
    lineHeight: 1.42
  action:
    fontFamily: "Onest, sans-serif"
    fontSize: "1rem"
    fontWeight: 555
    lineHeight: 1.25
rounded:
  pill: "100px"
  control: "50%"
  icon: "22%"
  screenshot: "1rem"
  compactScreenshot: ".7rem"
spacing:
  gap: "1rem"
  row: "1.4rem"
  intro: "clamp(2rem,4vw,4.5rem)"
  heading: "clamp(1.875rem,3.8vw,4rem)"
components:
  view-apps:
    backgroundColor: "{colors.ink}"
    textColor: "{colors.white}"
    rounded: "{rounded.pill}"
    padding: "1.07rem 1.55rem"
  view-apps-hover:
    backgroundColor: "{colors.hover}"
  navigation:
    textColor: "{colors.ink}"
  search:
    textColor: "{colors.ink}"
    rounded: "{rounded.pill}"
    padding: ".8rem 1.2rem"
  repository:
    padding: "1.4rem 0"
    textColor: "{colors.ink}"
---

# Othmane BLIAL

Set Othmane in Bodoni Moda Italic and BLIAL in bold Onest. The vermilion full stop repeats the dot in the OB monogram. Keep the italic face for the first name and the second half of section headings. Use Onest for all controls and descriptions.

## Layout and interaction

The ivory introduction uses 46% for the name and 54% for the phones. Keep the content at 88% width up to 94rem. Below 43rem the phones follow the introduction. Each phone opens its own app in the gallery.

On warm black, place the six-app selector beside two real phone screens. At 48rem and below use a row of named icon buttons above the screens. Selecting an app replaces both captures over 340ms. Either screenshot opens a detailed view. In landscape, move the controls beside the image to preserve its height.

MOVA shows one rep from the app’s exercise coach. Keep the still frame when autoplay is unavailable. Respect reduced motion by skipping the gallery transition and requiring an explicit request to play the exercise.

Feature three public projects on ivory. Show six repositories at first and search the full list even when collapsed. Use vermilion for contact, with an ink focus outline. Never imply store availability without verified links.

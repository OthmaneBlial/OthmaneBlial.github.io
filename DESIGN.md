---
name: Othmane BLIAL
description: An app developer’s portfolio with an interactive C++ graphics studio.
colors:
  paper: "#f8f6f0"
  ink: "#1d1b18"
  accent: "#fa451c"
  rule: "#ccc9c0"
  muted: "#595750"
  hover: "#ac2809"
  white: "white"
  focus: "#1972e9"
typography:
  display:
    fontFamily: "Bricolage, sans-serif"
    fontSize: "clamp(72px,8.05vw,145px)"
    fontWeight: 750
    lineHeight: 0.89
    letterSpacing: "-.04em"
  headline:
    fontFamily: "Bricolage, sans-serif"
    fontSize: "clamp(48px,5.5vw,96px)"
    fontWeight: 650
    lineHeight: 1
    letterSpacing: "-.04em"
  body:
    fontFamily: "Bricolage, sans-serif"
    fontSize: "17px"
    fontWeight: 400
    lineHeight: 1.5
  label:
    fontFamily: "Bricolage, sans-serif"
    fontSize: "15px"
    fontWeight: 550
rounded:
  pill: "100px"
  control: "50%"
  icon: "23%"
spacing:
  gap: "16px"
  row: "24px"
  intro: "32px"
  heading: "48px"
components:
  view-apps:
    backgroundColor: "{colors.ink}"
    textColor: "{colors.white}"
    rounded: "{rounded.pill}"
    padding: "16px 24px"
  view-apps-hover:
    backgroundColor: "{colors.hover}"
  sculpture-control:
    rounded: "{rounded.control}"
    size: "43px"
  navigation:
    textColor: "{colors.ink}"
  search:
    textColor: "{colors.ink}"
    padding: "10px 0"
  repository:
    padding: "24px 0"
    textColor: "{colors.ink}"
---

# Othmane BLIAL

## Overview

**Creative North Star** — “The C++ Graphics Studio”

Clients can see what Othmane builds, inspect an app and start a conversation. A sculpture rendered in C++ invites them to try his code directly.

The page keeps the quiet rhythm of a printed catalogue. The sculpture can stop moving and the work still reads in full.

- A two-line signature with a vermilion full stop
- A hand-rotatable sculpture on the same ivory ground as the text
- App icons, product screenshots and ruled repository rows

## Colors

Vermilion connects the mark and signature to the contact panel. Warm black ink on ivory reverses for the mobile collection, where peach labels identify platforms. Use muted text for descriptions and fine stone rules between entries.

## Typography

Bricolage carries every role. Set the name tightly, let section titles breathe at single line height and limit project descriptions to 63ch. Keep the introduction short enough for a 19em measure.

## Layout

Center the page at 89% width up to 1520px. Split the introduction and sculpture 46/54, shifting to 49/51 at 980px and below. At 760px and below, move navigation to its own line, stack the features and give archive descriptions a full row.

## Elevation & Depth

Keep the page flat. The renderer shades the sculpture. A soft drop shadow separates screenshots from their colored grounds.

## Shapes

Square screenshot frames contrast with rounded app icons. Use a pill for View apps and circles for sculpture controls.

## Components

- Underline contact and source links. Down arrows mark page destinations and diagonal arrows mark outbound links.
- Pair the sculpture name with previous, play or pause, and next controls. Support dragging and arrow keys. Start paused when reduced motion is requested.
- Filter repository rows in place and announce the result count. Show keyboard focus with a blue 3px outline offset by 4px. Switch the outline to ink on the vermilion footer.

## Do's and Don'ts

- Do describe an action someone can perform in each app.
- Do keep contact and project links usable without animation.
- Don't imply store availability or attach unrelated source links to app descriptions.

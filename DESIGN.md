---
name: Othmane BLIAL
description: An app developer’s portfolio with a screen gallery.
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

Lead with Othmane’s work. A pair of angled phone captures on a vermilion circle links directly to the featured apps.

## Layout and interaction

The ivory introduction uses 46% for the name and 54% for the phones. Below 760px the phones follow the introduction. Keep the content at 89% width up to 1520px.

On warm black, place a six-app selector beside two real phone screens. On small screens use a single row of named icon buttons above the screens. Selection replaces both captures over 340ms, or instantly for reduced motion.

Keep repository screenshots and the searchable archive on ivory. Use vermilion for contact, with an ink focus outline. Never imply store availability without verified links.

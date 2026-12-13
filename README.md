# FPS Selector (Geode Android prototype)

- Target game: Geometry Dash **2.2081**
- Target Geode: **v5.11.2**
- Platform: Android (source project; not yet compiled)
- Mod ID: `lupok.fps-selector`

## What it does

Adds a Geode mod setting named **Target FPS** (30–240). The prototype intercepts
`cocos2d::CCDirector::setAnimationInterval` and requests an interval of `1 / FPS`.

## Important limitations

This is a **source prototype, not a tested `.geode` build**. Android may clamp the
actual display refresh rate to the device's supported modes, and the launcher /
platform rendering loop may impose additional limits. A requested 120 FPS does
not guarantee 120 displayed frames per second. Changing the setting may require
a full game restart because this first prototype applies the value when the
engine sets its animation interval.

Do not combine this prototype with another FPS bypass / frame pacing mod while
testing; multiple hooks can conflict.

## Build

Use the Geode SDK and CLI matching Geode v5.11.2, with Android NDK/CMake installed.
From this directory, configure/build for Android using the Geode CLI supported
by your installed SDK. The intended target is Android arm64 for GD 2.2081.

Before distributing a binary, compile against the exact v5.11.2 SDK and test on
a device running GD 2.2081. If the Android binding does not expose
`CCDirector::setAnimationInterval` for this target, the hook must be adapted to
the Android-specific frame pacing implementation rather than guessed.

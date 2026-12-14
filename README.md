Apply `Cocos2dxRenderer.kt.patch` to the Geode Android Launcher source tree (v1.9.1 source supplied for this project). It exposes the currently active renderer instance to the native mod bridge and allows a 0 value to clear the frame cap.

This patch intentionally does not alter display refresh selection. The device/Android compositor still determines which physical refresh modes are available; this bridge controls the launcher's game render-loop cap only.

#include <Geode/Geode.hpp>
#include <Geode/modify/CCDirector.hpp>

using namespace geode::prelude;

// Experimental prototype: changes the interval requested by Cocos2d's
// director. Android may still clamp the real presentation rate to the
// display's supported refresh rates.
class $modify(FPSSelectorDirector, CCDirector) {
    void setAnimationInterval(double interval) {
        auto targetFPS = Mod::get()->getSettingValue<int64_t>("target-fps");

        if (targetFPS >= 30 && targetFPS <= 240) {
            interval = 1.0 / static_cast<double>(targetFPS);
        }

        CCDirector::setAnimationInterval(interval);
    }
};

$on_mod(Loaded) {
    log::info("FPS Selector loaded. Requested target: {} FPS",
        Mod::get()->getSettingValue<int64_t>("target-fps"));
    log::warn("FPS Selector is experimental; actual Android display FPS is not guaranteed.");
}

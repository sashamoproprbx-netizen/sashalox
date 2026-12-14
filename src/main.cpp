#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(SashaMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        // show the popup only once per game launch
        static bool shown = false;
        if (!shown) {
            shown = true;
            FLAlertLayer::create("sashalox", "Mod started!", "OK")->show();
        }
        return true;
    }
};

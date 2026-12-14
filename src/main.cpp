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
            // small delay so the menu is already the running scene
            this->runAction(CCSequence::create(
                CCDelayTime::create(0.7f),
                CCCallFunc::create(this, callfunc_selector(SashaMenuLayer::showSashaPopup)),
                nullptr
            ));
        }
        return true;
    }

    void showSashaPopup() {
        FLAlertLayer::create("sashalox", "Mod started!", "OK")->show();
    }
};

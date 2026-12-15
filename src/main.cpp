#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(SashaMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        // button in the bottom menu, like Globed
        if (auto bottomMenu = this->getChildByID("bottom-menu")) {
            auto spr = CircleButtonSprite::createWithSpriteFrameName("GJ_infoIcon_001.png");
            auto btn = CCMenuItemSpriteExtra::create(
                spr, this, menu_selector(SashaMenuLayer::onSashaButton)
            );
            btn->setID("sashalox-button"_spr);
            bottomMenu->addChild(btn);
            bottomMenu->updateLayout();
        }

        // popup on game start (once per launch)
        static bool shown = false;
        if (!shown) {
            shown = true;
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

    void onSashaButton(CCObject*) {
        FLAlertLayer::create("sashalox", "Button works!", "OK")->show();
    }
};

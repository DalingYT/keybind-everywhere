#include <Geode/Geode.hpp>
#include <Geode/modify/FLAlertLayer.hpp>
#include <Geode/modify/LevelInfoLayer.hpp>
#include <Geode/modify/LevelSearchLayer.hpp>
#include <Geode/modify/LevelBrowserLayer.hpp>
#include <Geode/modify/EditLevelLayer.hpp>
#include <Geode/modify/CCTextInputNode.hpp>
using namespace geode::prelude;

class $modify(KeybindAlertLayer, FLAlertLayer) {
    void keyDown(cocos2d::enumKeyCodes key, double d) {
        if (key == KEY_Space || key == KEY_Enter || key == enumKeyCodes::KEY_NumEnter) {
            if (m_button2) {
                auto btn = static_cast<CCMenuItem*>(m_button2->getParent());
                btn->selected();
                btn->activate();
                return;
            }
            if (m_button1) {
                auto btn = static_cast<CCMenuItem*>(m_button1->getParent());
                btn->selected();
                btn->activate();
                return;
            }
        }
        if (key == KEY_Backspace) {
            if (m_button1) {
                auto btn = static_cast<CCMenuItem*>(m_button1->getParent());
                btn->selected();
                btn->activate();
                return;
            }
        }
        FLAlertLayer::keyDown(key, d);
    }
};

class $modify(KeybindLevelInfo, LevelInfoLayer) {
    void keyDown(cocos2d::enumKeyCodes key, double d) {
        if (key == KEY_Delete) {
            auto menu = this->getChildByID("right-side-menu");
            if (menu) {
                auto btn = menu->getChildByID("delete-button");
                if (btn) {
                    static_cast<CCMenuItem*>(btn)->activate();
                    return;
                }
            }
        }
        LevelInfoLayer::keyDown(key, d);
    }
};

class $modify(KeybindLevelBrowser, LevelBrowserLayer) {
    void keyDown(cocos2d::enumKeyCodes key, double d) {
        if (key == KEY_Enter || key == enumKeyCodes::KEY_NumEnter) {
            auto menu = this->getChildByID("new-level-menu");
            if (menu) {
                auto btn = menu->getChildByID("new-level-button");
                if (btn) {
                    static_cast<CCMenuItem*>(btn)->activate();
                    return;
                }
            }
        }
        LevelBrowserLayer::keyDown(key, d);
    }
};

class $modify(KeybindEditLevel, EditLevelLayer) {
    void keyDown(cocos2d::enumKeyCodes key, double d) {
        if (key == KEY_Delete) {
            auto menu = this->getChildByID("level-actions-menu");
            if (menu) {
                auto btn = menu->getChildByID("delete-button");
                if (btn) {
                    static_cast<CCMenuItem*>(btn)->activate();
                    return;
                }
            }
        }
        EditLevelLayer::keyDown(key, d);
    }
};

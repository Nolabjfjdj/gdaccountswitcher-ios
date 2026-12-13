#include <Geode/Geode.hpp>
#include <Geode/modify/GJAccountManager.hpp>

#include "../AccountSwitch.hpp"

using namespace geode::prelude;

class $modify(AWGJAccountManager, GJAccountManager) {
    void handleIt(bool success, std::string response, std::string tag, GJHttpType type) {
        GJAccountManager::handleIt(success, response, tag, type);

        if (tag == "login_account") {
            account::handleLoginResponse(std::move(response));
        }
    }
};

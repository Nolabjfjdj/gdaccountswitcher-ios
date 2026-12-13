#include <Geode/Geode.hpp>
#include <Geode/modify/GJAccountManager.hpp>

#include "../AccountSwitch.hpp"

using namespace geode::prelude;

class $modify(AWGJAccountManager, GJAccountManager) {
    void onLoginAccountCompleted(gd::string response, gd::string tag) {
        GJAccountManager::onLoginAccountCompleted(response, tag);
        account::handleLoginResponse(std::string(response.c_str()));
    }
};

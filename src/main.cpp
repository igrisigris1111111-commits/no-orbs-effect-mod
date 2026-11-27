#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(NoOrbsPlayLayer, PlayLayer) {
    void showNewBest(bool newReward, int orbs, int diamonds,
                     bool demonKey, bool noRetry, bool noTitle) {
        PlayLayer::showNewBest(false, 0, diamonds, demonKey, noRetry, noTitle);
    }
};

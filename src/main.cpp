#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
using namespace geode::prelude;

class $modify(MenuLayer) {
    bool init() {
	        if (!MenuLayer::init()) return false;
			        FLAlertLayer::create("GD 2.3", "Floor 2, The Map, Versus & The Vex!", "OK")->show();
					        return true;
							    }
								};
								
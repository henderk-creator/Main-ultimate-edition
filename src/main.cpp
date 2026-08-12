#include <Geode/Geode.hpp>
#include <Geode/modify/LevelSelectLayer.hpp>

using namespace geode::prelude;

int ID_NIVEL_OFICIAL = 1; 
int ID_NIVEL_ONLINE = 12345678; 

class $modify(MyLevelSelectLayer, LevelSelectLayer) {
    bool init(int page) {
        if (!LevelSelectLayer::init(page)) return false;

        if (page == ID_NIVEL_OFICIAL) {
            if (auto level = GameLevelManager::get()->getMainLevel(ID_NIVEL_ONLINE, false)) {
                // Modificación aplicada
            }
        }
        return true;
    }
};

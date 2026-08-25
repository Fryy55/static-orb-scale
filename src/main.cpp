#include "SettingsManager.hpp"

#include <Geode/modify/GameObject.hpp>

using namespace geode::prelude;


class $modify(GameObject) {
	$override
	void customSetup() {
		GameObject::customSetup();

		switch (m_objectID) {
			case 36: [[fallthrough]]; // yellow orb
			case 84: [[fallthrough]]; // blue orb
			case 141: [[fallthrough]]; // pink orb
			case 1333: [[fallthrough]]; // red orb
			case 1022: [[fallthrough]]; // green orb
			case 1330: [[fallthrough]]; // black orb
			case 1704: [[fallthrough]]; // dash orb
			case 1751: [[fallthrough]]; // reverse dash orb
			case 3004: [[fallthrough]]; // spider orb
			case 1594: [[fallthrough]]; // toggle orb
			case 3027: // teleport orb
				static float const& scale = SettingsManager::get()->getScale();
				m_minAudioScale = scale;
				m_maxAudioScale = scale;
				m_customAudioScale = true;
				break;

			default:
				break;
		}

		return;
	}
};
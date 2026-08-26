#include "SettingsManager.hpp"

#include <Geode/loader/SettingV3.hpp>

using namespace geode::prelude;


SettingsManager* SettingsManager::get() {
	static SettingsManager instance{};

	return &instance;
}

SettingsManager::SettingsManager() {
	listenForSettingChanges<float>("orb-scale", [this](float value) {
		log::debug("Updating value inside SettingsManager (now {})", value);

		m_scale = value;
	});

	m_scale = Mod::get()->getSettingValue<float>("orb-scale");

	log::debug("SettingsManager initialized");
}
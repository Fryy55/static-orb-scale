class SettingsManager final {
public:
	static SettingsManager* get();

private:
	SettingsManager();

public:
	SettingsManager(SettingsManager const&) = delete;
	SettingsManager& operator=(SettingsManager const&) = delete;
	SettingsManager(SettingsManager&&) = delete;
	SettingsManager& operator=(SettingsManager&&) = delete;

private:
	~SettingsManager() noexcept = default;

public:
	[[nodiscard]] float const& getScale() const { return m_scale; }

private:
	float m_scale;
};
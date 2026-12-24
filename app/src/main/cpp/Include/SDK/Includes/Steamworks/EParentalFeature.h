#pragma once
#include <BNMIncludes.hpp>

#undef k_EFeatureInvalid
#undef k_EFeatureStore
#undef k_EFeatureCommunity
#undef k_EFeatureProfile
#undef k_EFeatureFriends
#undef k_EFeatureNews
#undef k_EFeatureTrading
#undef k_EFeatureSettings
#undef k_EFeatureConsole
#undef k_EFeatureBrowser
#undef k_EFeatureParentalSetup
#undef k_EFeatureLibrary
#undef k_EFeatureTest
#undef k_EFeatureSiteLicense
#undef k_EFeatureMax
namespace Steamworks {
	enum class EParentalFeature : int
	{
		k_EFeatureInvalid = 0,
		k_EFeatureStore = 1,
		k_EFeatureCommunity = 2,
		k_EFeatureProfile = 3,
		k_EFeatureFriends = 4,
		k_EFeatureNews = 5,
		k_EFeatureTrading = 6,
		k_EFeatureSettings = 7,
		k_EFeatureConsole = 8,
		k_EFeatureBrowser = 9,
		k_EFeatureParentalSetup = 10,
		k_EFeatureLibrary = 11,
		k_EFeatureTest = 12,
		k_EFeatureSiteLicense = 13,
		k_EFeatureMax = 14
	};
}

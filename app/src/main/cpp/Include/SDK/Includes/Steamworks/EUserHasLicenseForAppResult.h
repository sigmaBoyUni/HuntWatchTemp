#pragma once
#include <BNMIncludes.hpp>

#undef k_EUserHasLicenseResultHasLicense
#undef k_EUserHasLicenseResultDoesNotHaveLicense
#undef k_EUserHasLicenseResultNoAuth
namespace Steamworks {
	enum class EUserHasLicenseForAppResult : int
	{
		k_EUserHasLicenseResultHasLicense = 0,
		k_EUserHasLicenseResultDoesNotHaveLicense = 1,
		k_EUserHasLicenseResultNoAuth = 2
	};
}

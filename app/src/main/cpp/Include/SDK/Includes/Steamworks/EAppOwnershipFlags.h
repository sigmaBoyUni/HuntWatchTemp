#pragma once
#include <BNMIncludes.hpp>

#undef k_EAppOwnershipFlags_None
#undef k_EAppOwnershipFlags_OwnsLicense
#undef k_EAppOwnershipFlags_FreeLicense
#undef k_EAppOwnershipFlags_RegionRestricted
#undef k_EAppOwnershipFlags_LowViolence
#undef k_EAppOwnershipFlags_InvalidPlatform
#undef k_EAppOwnershipFlags_SharedLicense
#undef k_EAppOwnershipFlags_FreeWeekend
#undef k_EAppOwnershipFlags_RetailLicense
#undef k_EAppOwnershipFlags_LicenseLocked
#undef k_EAppOwnershipFlags_LicensePending
#undef k_EAppOwnershipFlags_LicenseExpired
#undef k_EAppOwnershipFlags_LicensePermanent
#undef k_EAppOwnershipFlags_LicenseRecurring
#undef k_EAppOwnershipFlags_LicenseCanceled
#undef k_EAppOwnershipFlags_AutoGrant
#undef k_EAppOwnershipFlags_PendingGift
#undef k_EAppOwnershipFlags_RentalNotActivated
#undef k_EAppOwnershipFlags_Rental
#undef k_EAppOwnershipFlags_SiteLicense
#undef k_EAppOwnershipFlags_LegacyFreeSub
#undef k_EAppOwnershipFlags_InvalidOSType
namespace Steamworks {
	enum class EAppOwnershipFlags : int
	{
		k_EAppOwnershipFlags_None = 0,
		k_EAppOwnershipFlags_OwnsLicense = 1,
		k_EAppOwnershipFlags_FreeLicense = 2,
		k_EAppOwnershipFlags_RegionRestricted = 4,
		k_EAppOwnershipFlags_LowViolence = 8,
		k_EAppOwnershipFlags_InvalidPlatform = 16,
		k_EAppOwnershipFlags_SharedLicense = 32,
		k_EAppOwnershipFlags_FreeWeekend = 64,
		k_EAppOwnershipFlags_RetailLicense = 128,
		k_EAppOwnershipFlags_LicenseLocked = 256,
		k_EAppOwnershipFlags_LicensePending = 512,
		k_EAppOwnershipFlags_LicenseExpired = 1024,
		k_EAppOwnershipFlags_LicensePermanent = 2048,
		k_EAppOwnershipFlags_LicenseRecurring = 4096,
		k_EAppOwnershipFlags_LicenseCanceled = 8192,
		k_EAppOwnershipFlags_AutoGrant = 16384,
		k_EAppOwnershipFlags_PendingGift = 32768,
		k_EAppOwnershipFlags_RentalNotActivated = 65536,
		k_EAppOwnershipFlags_Rental = 131072,
		k_EAppOwnershipFlags_SiteLicense = 262144,
		k_EAppOwnershipFlags_LegacyFreeSub = 524288,
		k_EAppOwnershipFlags_InvalidOSType = 1048576
	};
}

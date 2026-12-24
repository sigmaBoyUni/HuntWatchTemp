#pragma once
#include <BNMIncludes.hpp>

#undef k_EGCResultOK
#undef k_EGCResultNoMessage
#undef k_EGCResultBufferTooSmall
#undef k_EGCResultNotLoggedOn
#undef k_EGCResultInvalidMessage
namespace Steamworks {
	enum class EGCResults : int
	{
		k_EGCResultOK = 0,
		k_EGCResultNoMessage = 1,
		k_EGCResultBufferTooSmall = 2,
		k_EGCResultNotLoggedOn = 3,
		k_EGCResultInvalidMessage = 4
	};
}

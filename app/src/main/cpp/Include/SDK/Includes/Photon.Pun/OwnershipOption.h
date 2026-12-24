#pragma once
#include <BNMIncludes.hpp>

#undef Fixed
#undef Takeover
#undef Request
namespace Photon {
	namespace Pun {
		enum class OwnershipOption : int
		{
			Fixed = 0,
			Takeover = 1,
			Request = 2
		};
	}
}

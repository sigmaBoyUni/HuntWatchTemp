#pragma once
#include <BNMIncludes.hpp>

#undef PressOnly
#undef ReleaseOnly
#undef PressAndRelease
namespace UnityEngine {
	namespace InputSystem {
		namespace Interactions {
			enum class PressBehavior : int
			{
				PressOnly = 0,
				ReleaseOnly = 1,
				PressAndRelease = 2
			};
		}
	}
}

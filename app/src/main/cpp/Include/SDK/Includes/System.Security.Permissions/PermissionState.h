#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Unrestricted
namespace System {
	namespace Security {
		namespace Permissions {
			enum class PermissionState : int
			{
				None = 0,
				Unrestricted = 1
			};
		}
	}
}

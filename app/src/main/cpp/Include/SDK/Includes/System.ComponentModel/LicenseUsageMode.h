#pragma once
#include <BNMIncludes.hpp>

#undef Runtime
#undef Designtime
namespace System {
	namespace ComponentModel {
		enum class LicenseUsageMode : int
		{
			Runtime = 0,
			Designtime = 1
		};
	}
}

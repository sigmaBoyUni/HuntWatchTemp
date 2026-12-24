#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef On
#undef ForceOn
namespace Unity {
	namespace Burst {
		enum class GlobalSafetyChecksSettingKind : int
		{
			Off = 0,
			On = 1,
			ForceOn = 2
		};
	}
}

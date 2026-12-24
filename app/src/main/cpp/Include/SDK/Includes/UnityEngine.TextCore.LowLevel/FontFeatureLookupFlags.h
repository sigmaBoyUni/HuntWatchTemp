#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IgnoreLigatures
#undef IgnoreSpacingAdjustments
namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			enum class FontFeatureLookupFlags : int
			{
				None = 0,
				IgnoreLigatures = 4,
				IgnoreSpacingAdjustments = 256
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef BestShortSideFit
#undef BestLongSideFit
#undef BestAreaFit
#undef BottomLeftRule
#undef ContactPointRule
namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			enum class GlyphPackingMode : int
			{
				BestShortSideFit = 0,
				BestLongSideFit = 1,
				BestAreaFit = 2,
				BottomLeftRule = 3,
				ContactPointRule = 4
			};
		}
	}
}

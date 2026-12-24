#pragma once
#include <BNMIncludes.hpp>

#undef Pixels
#undef FontUnits
#undef Percentage
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class TagUnitType : int
			{
				Pixels = 0,
				FontUnits = 1,
				Percentage = 2
			};
		}
	}
}

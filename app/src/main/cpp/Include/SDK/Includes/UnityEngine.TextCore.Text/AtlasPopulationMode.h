#pragma once
#include <BNMIncludes.hpp>

#undef Static
#undef Dynamic
#undef DynamicOS
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class AtlasPopulationMode : int
			{
				Static = 0,
				Dynamic = 1,
				DynamicOS = 2
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef AddRemoveClearMap
#undef AddRemoveClearMapAlternate
#undef BasicMap
#undef BasicMapAlternate
namespace System {
	namespace Configuration {
		enum class ConfigurationElementCollectionType : int
		{
			AddRemoveClearMap = 1,
			AddRemoveClearMapAlternate = 3,
			BasicMap = 0,
			BasicMapAlternate = 2
		};
	}
}

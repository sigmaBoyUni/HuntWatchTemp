#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Base
#undef Ligature
#undef Mark
#undef Component
namespace UnityEngine {
	namespace TextCore {
		enum class GlyphClassDefinitionType : int
		{
			Undefined = 0,
			Base = 1,
			Ligature = 2,
			Mark = 3,
			Component = 4
		};
	}
}

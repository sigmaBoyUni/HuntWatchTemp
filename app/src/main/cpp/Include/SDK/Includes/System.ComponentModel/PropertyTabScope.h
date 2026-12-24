#pragma once
#include <BNMIncludes.hpp>

#undef Static
#undef Global
#undef Document
#undef Component
namespace System {
	namespace ComponentModel {
		enum class PropertyTabScope : int
		{
			Static = 0,
			Global = 1,
			Document = 2,
			Component = 3
		};
	}
}

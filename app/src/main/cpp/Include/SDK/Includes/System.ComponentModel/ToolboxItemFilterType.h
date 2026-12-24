#pragma once
#include <BNMIncludes.hpp>

#undef Allow
#undef Custom
#undef Prevent
#undef Require
namespace System {
	namespace ComponentModel {
		enum class ToolboxItemFilterType : int
		{
			Allow = 0,
			Custom = 1,
			Prevent = 2,
			Require = 3
		};
	}
}

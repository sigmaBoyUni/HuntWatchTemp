#pragma once
#include <BNMIncludes.hpp>

#undef Always
#undef Never
#undef Advanced
namespace System {
	namespace ComponentModel {
		enum class EditorBrowsableState : int
		{
			Always = 0,
			Never = 1,
			Advanced = 2
		};
	}
}

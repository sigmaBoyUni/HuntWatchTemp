#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef All
#undef Repaint
namespace System {
	namespace ComponentModel {
		enum class RefreshProperties : int
		{
			None = 0,
			All = 1,
			Repaint = 2
		};
	}
}

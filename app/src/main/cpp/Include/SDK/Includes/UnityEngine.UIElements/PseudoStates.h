#pragma once
#include <BNMIncludes.hpp>

#undef Active
#undef Hover
#undef Checked
#undef Disabled
#undef Focus
#undef Root
namespace UnityEngine {
	namespace UIElements {
		enum class PseudoStates : int
		{
			Active = 1,
			Hover = 2,
			Checked = 8,
			Disabled = 32,
			Focus = 64,
			Root = 128
		};
	}
}

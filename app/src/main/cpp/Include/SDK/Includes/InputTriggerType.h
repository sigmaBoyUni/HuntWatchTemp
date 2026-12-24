#pragma once
#include <BNMIncludes.hpp>

#undef State
#undef StateChange
#undef Toggle
#undef Sticky
namespace GlobalNamespace {
	enum class InputTriggerType : int
	{
		State = 0,
		StateChange = 1,
		Toggle = 2,
		Sticky = 3
	};
}

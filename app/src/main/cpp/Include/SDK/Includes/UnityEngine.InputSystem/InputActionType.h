#pragma once
#include <BNMIncludes.hpp>

#undef Value
#undef Button
#undef PassThrough
namespace UnityEngine {
	namespace InputSystem {
		enum class InputActionType : int
		{
			Value = 0,
			Button = 1,
			PassThrough = 2
		};
	}
}

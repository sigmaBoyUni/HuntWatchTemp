#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MouseOrPen
#undef Touch
#undef Tracked
namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			enum class UIPointerType : int
			{
				None = 0,
				MouseOrPen = 1,
				Touch = 2,
				Tracked = 3
			};
		}
	}
}

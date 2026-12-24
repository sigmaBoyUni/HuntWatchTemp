#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Dynamic
#undef Fixed
#undef BeforeRender
#undef Editor
#undef Manual
#undef Default
namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			enum class InputUpdateType : int
			{
				None = 0,
				Dynamic = 1,
				Fixed = 2,
				BeforeRender = 4,
				Editor = 8,
				Manual = 16,
				Default = 11
			};
		}
	}
}

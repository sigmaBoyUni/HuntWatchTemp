#pragma once
#include <BNMIncludes.hpp>

#undef Dynamic
#undef Fixed
#undef BeforeRender
#undef Editor
#undef IgnoreFocus
namespace UnityEngineInternal {
	namespace Input {
		enum class NativeInputUpdateType : int
		{
			Dynamic = 1,
			Fixed = 2,
			BeforeRender = 4,
			Editor = 8,
			IgnoreFocus = -2147483648
		};
	}
}

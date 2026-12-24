#pragma once
#include <BNMIncludes.hpp>

#undef Dot
#undef Arrow
#undef DoubleColon
#undef ArrowWithDefaultReturnIfNull
namespace UnityEngine {
	namespace Bindings {
		enum class StaticAccessorType : int
		{
			Dot = 0,
			Arrow = 1,
			DoubleColon = 2,
			ArrowWithDefaultReturnIfNull = 3
		};
	}
}

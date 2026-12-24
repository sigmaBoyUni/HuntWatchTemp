#pragma once
#include <BNMIncludes.hpp>

#undef Function
#undef Field
namespace UnityEngine {
	namespace Bindings {
		enum class TargetType : int
		{
			Function = 0,
			Field = 1
		};
	}
}

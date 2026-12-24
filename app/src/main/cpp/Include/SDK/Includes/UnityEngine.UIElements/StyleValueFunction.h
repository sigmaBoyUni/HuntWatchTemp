#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Var
#undef Env
#undef LinearGradient
namespace UnityEngine {
	namespace UIElements {
		enum class StyleValueFunction : int
		{
			Unknown = 0,
			Var = 1,
			Env = 2,
			LinearGradient = 3
		};
	}
}

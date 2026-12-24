#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef Never
#undef Less
#undef Equal
#undef LessEqual
#undef Greater
#undef NotEqual
#undef GreaterEqual
#undef Always
namespace UnityEngine {
	namespace Rendering {
		enum class CompareFunction : int
		{
			Disabled = 0,
			Never = 1,
			Less = 2,
			Equal = 3,
			LessEqual = 4,
			Greater = 5,
			NotEqual = 6,
			GreaterEqual = 7,
			Always = 8
		};
	}
}

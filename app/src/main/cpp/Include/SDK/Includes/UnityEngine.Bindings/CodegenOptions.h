#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef Custom
#undef Force
namespace UnityEngine {
	namespace Bindings {
		enum class CodegenOptions : int
		{
			Auto = 0,
			Custom = 1,
			Force = 2
		};
	}
}

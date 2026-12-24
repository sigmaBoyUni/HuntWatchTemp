#pragma once
#include <BNMIncludes.hpp>

#undef EagerCompilationSynchronous
#undef Asynchronous
#undef ILPP
#undef EagerCompilationAsynchronous
namespace Unity {
	namespace Burst {
		enum class CompilationPriority : int
		{
			EagerCompilationSynchronous = 0,
			Asynchronous = 1,
			ILPP = 2,
			EagerCompilationAsynchronous = 3
		};
	}
}

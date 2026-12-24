#pragma once
#include <BNMIncludes.hpp>

#undef NoStringInterning
namespace System {
	namespace Runtime {
		namespace CompilerServices {
			enum class CompilationRelaxations : int
			{
				NoStringInterning = 8
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef Standard
#undef VarArgs
#undef Any
#undef HasThis
#undef ExplicitThis
namespace System {
	namespace Reflection {
		enum class CallingConventions : int
		{
			Standard = 1,
			VarArgs = 2,
			Any = 3,
			HasThis = 32,
			ExplicitThis = 64
		};
	}
}

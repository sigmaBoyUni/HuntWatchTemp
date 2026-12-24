#pragma once
#include <BNMIncludes.hpp>

#undef Never
#undef Collapsed
#undef RootHidden
namespace System {
	namespace Diagnostics {
		enum class DebuggerBrowsableState : int
		{
			Never = 0,
			Collapsed = 2,
			RootHidden = 3
		};
	}
}

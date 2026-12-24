#pragma once
#include <BNMIncludes.hpp>

#undef AssignDelegate
#undef Join
#undef Choice
#undef Cancel
#undef Error
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class CausalityRelation : int
			{
				AssignDelegate = 0,
				Join = 1,
				Choice = 2,
				Cancel = 3,
				Error = 4
			};
		}
	}
}

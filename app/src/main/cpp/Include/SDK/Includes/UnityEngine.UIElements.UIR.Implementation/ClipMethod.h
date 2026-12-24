#pragma once
#include <BNMIncludes.hpp>

#undef Undetermined
#undef NotClipped
#undef Scissor
#undef ShaderDiscard
#undef Stencil
namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			namespace Implementation {
				enum class ClipMethod : int
				{
					Undetermined = 0,
					NotClipped = 1,
					Scissor = 2,
					ShaderDiscard = 3,
					Stencil = 4
				};
			}
		}
	}
}

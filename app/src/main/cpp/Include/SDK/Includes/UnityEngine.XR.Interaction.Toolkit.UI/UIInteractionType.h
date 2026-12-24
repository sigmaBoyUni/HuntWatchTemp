#pragma once
#include <BNMIncludes.hpp>

#undef Ray
#undef Poke
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					enum class UIInteractionType : int
					{
						Ray = 0,
						Poke = 1
					};
				}
			}
		}
	}
}

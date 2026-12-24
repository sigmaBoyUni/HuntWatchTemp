#pragma once
#include <BNMIncludes.hpp>

#undef NoChange
#undef Pressed
#undef Released
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					enum class ButtonDeltaState : int
					{
						NoChange = 0,
						Pressed = 1,
						Released = 2
					};
				}
			}
		}
	}
}

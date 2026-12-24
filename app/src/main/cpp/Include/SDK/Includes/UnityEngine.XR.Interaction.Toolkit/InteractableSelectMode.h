#pragma once
#include <BNMIncludes.hpp>

#undef Single
#undef Multiple
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class InteractableSelectMode : int
				{
					Single = 0,
					Multiple = 1
				};
			}
		}
	}
}

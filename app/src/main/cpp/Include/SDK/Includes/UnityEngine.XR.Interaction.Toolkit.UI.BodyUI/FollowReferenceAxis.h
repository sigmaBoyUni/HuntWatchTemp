#pragma once
#include <BNMIncludes.hpp>

#undef Right
#undef Up
#undef Forward
#undef Left
#undef Down
#undef Back
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					namespace BodyUI {
						enum class FollowReferenceAxis : int
						{
							Right = 0,
							Up = 1,
							Forward = 2,
							Left = 3,
							Down = 4,
							Back = 5
						};
					}
				}
			}
		}
	}
}

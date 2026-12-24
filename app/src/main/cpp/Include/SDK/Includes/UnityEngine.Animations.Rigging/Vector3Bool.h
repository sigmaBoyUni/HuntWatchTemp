#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct Vector3Bool
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "Vector3Bool", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				bool x;
				bool y;
				bool z;
				
				
			};
		}
	}
}

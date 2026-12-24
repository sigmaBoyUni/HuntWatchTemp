#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigTransform : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigTransform", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				
			};
		}
	}
}

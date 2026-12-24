#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct AffineTransform
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "AffineTransform", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::Structures::Unity::Vector3 translation;
				BNM::Structures::Unity::Quaternion rotation;
				static UnityEngine::Animations::Rigging::AffineTransform* $identity$;
				
				
			};
		}
	}
}

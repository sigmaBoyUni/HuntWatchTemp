#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct WeightedTransform
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "WeightedTransform", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* transform;
				float weight;
				
				
			};
		}
	}
}

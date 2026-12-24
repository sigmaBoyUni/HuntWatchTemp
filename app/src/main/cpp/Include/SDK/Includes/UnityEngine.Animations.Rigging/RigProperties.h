#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct RigProperties
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigProperties", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static BNM::Structures::Mono::String* s_Weight;
				BNM::IL2CPP::Il2CppObject* component;
				
				
			};
		}
	}
}

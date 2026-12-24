#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct ConstraintProperties
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ConstraintProperties", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static BNM::Structures::Mono::String* s_Weight;
				BNM::IL2CPP::Il2CppObject* component;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* properties;
				
				
			};
		}
	}
}

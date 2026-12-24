#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct Property
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "Property", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::Structures::Mono::String* name;
				BNM::IL2CPP::Il2CppObject* descriptor;
				
				
			};
		}
	}
}

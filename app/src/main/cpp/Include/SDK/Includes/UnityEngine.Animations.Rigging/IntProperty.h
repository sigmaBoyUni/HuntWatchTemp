#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct IntProperty
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IntProperty", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* $value;
				
				
			};
		}
	}
}

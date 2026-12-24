#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct Vector3BoolProperty
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "Vector3BoolProperty", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* x;
				BNM::IL2CPP::Il2CppObject* y;
				BNM::IL2CPP::Il2CppObject* z;
				
				
			};
		}
	}
}

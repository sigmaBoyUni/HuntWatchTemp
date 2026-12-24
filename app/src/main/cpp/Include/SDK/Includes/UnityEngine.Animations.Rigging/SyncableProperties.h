#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct SyncableProperties
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "SyncableProperties", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* rig;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* constraints;
				
				
			};
		}
	}
}

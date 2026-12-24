#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			struct OVRPointerPoseSelector
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OVRPointerPoseSelector", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* QUEST1_POINTERS;
				static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* QUEST2_POINTERS;
				BNM::IL2CPP::Il2CppObject* $LocalPointerPose$;
				
				
			};
		}
	}
}

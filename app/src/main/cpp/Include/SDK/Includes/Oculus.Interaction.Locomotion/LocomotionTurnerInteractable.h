#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionTurnerInteractable : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionTurnerInteractable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

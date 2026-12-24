#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionAxisTurnerInteractable : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionAxisTurnerInteractable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

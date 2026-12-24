#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			struct LocomotionEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionEvent", BNM::Image("Oculus.Interaction.dll"));
				}
				
				int $Identifier$;
				BNM::IL2CPP::Il2CppObject* $Pose$;
				int $Translation$;
				int $Rotation$;
				
				
			};
		}
	}
}

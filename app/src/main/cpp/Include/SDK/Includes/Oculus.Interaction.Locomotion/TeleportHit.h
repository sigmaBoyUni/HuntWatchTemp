#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			struct TeleportHit
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TeleportHit", BNM::Image("Oculus.Interaction.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* relativeTo;
				float $SnapRadius$;
				BNM::IL2CPP::Il2CppObject* _localPose;
				static Oculus::Interaction::Locomotion::TeleportHit* DEFAULT;
				
				
			};
		}
	}
}

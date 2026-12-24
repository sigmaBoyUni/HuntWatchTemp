#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct ImpactAudio
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ImpactAudio", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _hardCollisionSound;
			BNM::IL2CPP::Il2CppObject* _softCollisionSound;
			
			
		};
	}
}

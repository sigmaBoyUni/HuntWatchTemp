#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RecorderStep
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RecorderStep", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $RawHandPose$;
		BNM::IL2CPP::Il2CppObject* $GrabPoint$;
		BNM::IL2CPP::Il2CppObject* $Item$;
		float $HandScale$;
		BNM::IL2CPP::Il2CppObject* interactable;
		
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FingerStateThresholds
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FingerStateThresholds", BNM::Image("Oculus.Interaction.dll"));
		}
		
		int Finger;
		BNM::IL2CPP::Il2CppObject* StateThresholds;
		
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FingerFeatureStateUsage
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FingerFeatureStateUsage", BNM::Image("Oculus.Interaction.dll"));
		}
		
		int handFinger;
		BNM::IL2CPP::Il2CppObject* config;
		
		
	};
}

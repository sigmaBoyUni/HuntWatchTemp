#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TriggerModule
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TriggerModule", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_ParticleSystem;
		
		
	};
}

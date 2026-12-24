#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EmissionModule
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EmissionModule", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_ParticleSystem;
		
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MainModule
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MainModule", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_ParticleSystem;
		
		
	};
}

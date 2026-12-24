#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ShapeModule
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ShapeModule", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_ParticleSystem;
		
		
	};
}

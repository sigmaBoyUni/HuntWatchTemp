#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MinMaxGradient
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MinMaxGradient", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		int m_Mode;
		BNM::IL2CPP::Il2CppObject* m_GradientMin;
		BNM::IL2CPP::Il2CppObject* m_GradientMax;
		BNM::Structures::Unity::Color m_ColorMin;
		BNM::Structures::Unity::Color m_ColorMax;
		
		
	};
}

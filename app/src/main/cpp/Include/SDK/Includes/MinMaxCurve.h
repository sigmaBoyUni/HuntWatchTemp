#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MinMaxCurve
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MinMaxCurve", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		int m_Mode;
		float m_CurveMultiplier;
		BNM::IL2CPP::Il2CppObject* m_CurveMin;
		BNM::IL2CPP::Il2CppObject* m_CurveMax;
		float m_ConstantMin;
		float m_ConstantMax;
		
		
	};
}

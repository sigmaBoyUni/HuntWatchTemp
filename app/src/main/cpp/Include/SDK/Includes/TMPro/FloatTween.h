#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct FloatTween
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "FloatTween", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Target;
		float m_StartValue;
		float m_TargetValue;
		float m_Duration;
		bool m_IgnoreTimeScale;
		
		
	};
}

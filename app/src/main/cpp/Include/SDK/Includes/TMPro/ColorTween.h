#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct ColorTween
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "ColorTween", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Target;
		BNM::Structures::Unity::Color m_StartColor;
		BNM::Structures::Unity::Color m_TargetColor;
		int m_TweenMode;
		float m_Duration;
		bool m_IgnoreTimeScale;
		
		
	};
}

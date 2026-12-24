#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		namespace CoroutineTween {
			struct ColorTween
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UI.CoroutineTween", "ColorTween", BNM::Image("UnityEngine.UI.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Target;
				BNM::Structures::Unity::Color m_StartColor;
				BNM::Structures::Unity::Color m_TargetColor;
				int m_TweenMode;
				float m_Duration;
				bool m_IgnoreTimeScale;
				
				
			};
		}
	}
}

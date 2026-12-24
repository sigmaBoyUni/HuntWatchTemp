#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		namespace CoroutineTween {
			struct FloatTween
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UI.CoroutineTween", "FloatTween", BNM::Image("UnityEngine.UI.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Target;
				float m_StartValue;
				float m_TargetValue;
				float m_Duration;
				bool m_IgnoreTimeScale;
				
				
			};
		}
	}
}

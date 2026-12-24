#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Translate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Translate", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_X;
			BNM::IL2CPP::Il2CppObject* m_Y;
			float m_Z;
			bool m_isNone;
			
			
		};
	}
}

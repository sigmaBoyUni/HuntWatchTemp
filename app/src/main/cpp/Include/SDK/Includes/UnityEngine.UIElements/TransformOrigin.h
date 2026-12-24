#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TransformOrigin
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TransformOrigin", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_X;
			BNM::IL2CPP::Il2CppObject* m_Y;
			float m_Z;
			
			
		};
	}
}

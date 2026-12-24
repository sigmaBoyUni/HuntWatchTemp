#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Rotate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Rotate", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Angle;
			BNM::Structures::Unity::Vector3 m_Axis;
			bool m_IsNone;
			
			
		};
	}
}

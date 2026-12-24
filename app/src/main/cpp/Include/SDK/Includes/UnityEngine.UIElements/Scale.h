#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Scale
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Scale", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Vector3 m_Scale;
			bool m_IsNone;
			
			
		};
	}
}

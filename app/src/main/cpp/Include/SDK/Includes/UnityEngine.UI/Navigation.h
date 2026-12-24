#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		struct Navigation
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Navigation", BNM::Image("UnityEngine.UI.dll"));
			}
			
			int m_Mode;
			bool m_WrapAround;
			BNM::IL2CPP::Il2CppObject* m_SelectOnUp;
			BNM::IL2CPP::Il2CppObject* m_SelectOnDown;
			BNM::IL2CPP::Il2CppObject* m_SelectOnLeft;
			BNM::IL2CPP::Il2CppObject* m_SelectOnRight;
			
			
		};
	}
}

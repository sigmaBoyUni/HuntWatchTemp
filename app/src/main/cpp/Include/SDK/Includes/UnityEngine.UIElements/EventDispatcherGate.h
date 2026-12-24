#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct EventDispatcherGate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventDispatcherGate", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Dispatcher;
			
			
		};
	}
}

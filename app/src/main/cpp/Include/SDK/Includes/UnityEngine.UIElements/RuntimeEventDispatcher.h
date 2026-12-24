#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class RuntimeEventDispatcher

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "RuntimeEventDispatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
				return __bnm__method__();
			}
			
		};
	}
}

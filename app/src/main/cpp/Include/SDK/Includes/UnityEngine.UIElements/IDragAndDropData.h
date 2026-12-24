#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IDragAndDropData
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IDragAndDropData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_userData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_userData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

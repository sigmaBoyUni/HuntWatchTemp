#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class CustomStyleResolvedEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CustomStyleResolvedEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.ICustomStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_customStyle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customStyle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

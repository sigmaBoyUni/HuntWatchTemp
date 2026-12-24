#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IFocusRing
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IFocusRing", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFocusChangeDirection(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFocusChangeDirection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, e);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNextFocusable(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFocusable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, direction);
			}
			
		};
	}
}

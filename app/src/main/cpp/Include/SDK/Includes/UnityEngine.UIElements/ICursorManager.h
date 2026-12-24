#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ICursorManager
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ICursorManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCursor(BNM::IL2CPP::Il2CppObject* cursor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cursor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetCursor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCursor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

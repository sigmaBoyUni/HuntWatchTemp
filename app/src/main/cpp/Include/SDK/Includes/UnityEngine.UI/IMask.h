#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IMask
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IMask", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Enabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

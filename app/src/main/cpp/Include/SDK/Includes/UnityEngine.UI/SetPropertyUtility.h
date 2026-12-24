#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class SetPropertyUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "SetPropertyUtility", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetColor(BNM::IL2CPP::Il2CppObject* currentValue, BNM::Structures::Unity::Color newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
				return __bnm__method__(currentValue, newValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetStruct(void* currentValue, void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStruct", 2);
				return __bnm__method__(currentValue, newValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetClass(void* currentValue, void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClass", 2);
				return __bnm__method__(currentValue, newValue);
			}
			
		};
	}
}

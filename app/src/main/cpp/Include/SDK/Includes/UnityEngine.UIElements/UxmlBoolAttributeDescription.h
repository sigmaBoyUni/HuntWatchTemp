#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlBoolAttributeDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlBoolAttributeDescription", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueFromBag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValueFromBag", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ConvertValueToBool(BNM::Structures::Mono::String* v, bool defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertValueToBool", 2);
				return __bnm__method__(v, defaultValue);
			}
			
		};
	}
}

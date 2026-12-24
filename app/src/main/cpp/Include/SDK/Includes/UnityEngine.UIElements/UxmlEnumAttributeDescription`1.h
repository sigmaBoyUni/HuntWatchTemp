#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlEnumAttributeDescription$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlEnumAttributeDescription`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> T GetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueFromBag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValueFromBag", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc, $value);
			}
			/* @brief Orig Type: U */
			template <typename T = void*> static T ConvertValueToEnum(BNM::Structures::Mono::String* v, void* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertValueToEnum", 2);
				return __bnm__method__(v, defaultValue);
			}
			
		};
	}
}

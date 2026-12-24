#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlIntAttributeDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlIntAttributeDescription", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueFromBag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValueFromBag", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc, $value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ConvertValueToInt(BNM::Structures::Mono::String* v, int defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertValueToInt", 2);
				return __bnm__method__(v, defaultValue);
			}
			
		};
	}
}

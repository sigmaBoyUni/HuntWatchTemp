#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlFloatAttributeDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlFloatAttributeDescription", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueFromBag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ConvertValueToFloat(BNM::Structures::Mono::String* v, float defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertValueToFloat", 2);
				return __bnm__method__(v, defaultValue);
			}
			
		};
	}
}

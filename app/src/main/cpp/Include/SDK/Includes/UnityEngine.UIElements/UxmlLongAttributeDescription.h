#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlLongAttributeDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlLongAttributeDescription", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T GetValueFromBag(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueFromBag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ConvertValueToLong(BNM::Structures::Mono::String* v, int64_t defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertValueToLong", 2);
				return __bnm__method__(v, defaultValue);
			}
			
		};
	}
}

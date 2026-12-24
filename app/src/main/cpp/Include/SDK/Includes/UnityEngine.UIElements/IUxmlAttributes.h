#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IUxmlAttributes
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IUxmlAttributes", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetAttributeValue(BNM::Structures::Mono::String* attributeName, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetAttributeValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeName, $value);
			}
			
		};
	}
}

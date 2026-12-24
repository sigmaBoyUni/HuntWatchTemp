#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlAttributeOverridesFactory : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlAttributeOverridesFactory", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_uxmlName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uxmlName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_uxmlQualifiedName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uxmlQualifiedName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bag, cc);
			}
			
		};
	}
}

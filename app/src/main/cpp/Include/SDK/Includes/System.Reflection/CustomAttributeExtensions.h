#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class CustomAttributeExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "CustomAttributeExtensions", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCustomAttribute(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 2);
				return __bnm__method__(element, attributeType);
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCustomAttribute_1(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 2);
				return __bnm__method__(element, attributeType);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetCustomAttribute_2(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetCustomAttribute_3(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCustomAttribute_4(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 3);
				return __bnm__method__(element, attributeType, inherit);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetCustomAttribute_5(BNM::IL2CPP::Il2CppObject* element, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 2);
				return __bnm__method__(element, inherit);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Attribute> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Attribute> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_1(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Attribute> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_2(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
				return __bnm__method__(element, attributeType);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_3(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Attribute> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_4(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 3);
				return __bnm__method__(element, attributeType, inherit);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_5(BNM::IL2CPP::Il2CppObject* element, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
				return __bnm__method__(element, inherit);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDefined(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__(element, attributeType);
			}
			
		};
	}
}

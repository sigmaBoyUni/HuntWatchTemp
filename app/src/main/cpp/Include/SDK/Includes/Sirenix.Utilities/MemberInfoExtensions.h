#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class MemberInfoExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "MemberInfoExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDefined(BNM::IL2CPP::Il2CppObject* member, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__(member, inherit);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDefined_1(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetAttribute(BNM::IL2CPP::Il2CppObject* member, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 2);
				return __bnm__method__(member, inherit);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetAttribute_1(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAttributes(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAttributes_1(BNM::IL2CPP::Il2CppObject* member, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 2);
				return __bnm__method__(member, inherit);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetAttributes_2(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetAttributes_3(BNM::IL2CPP::Il2CppObject* member, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 2);
				return __bnm__method__(member, inherit);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetNiceName(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNiceName", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsStatic(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStatic", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAlias(BNM::IL2CPP::Il2CppObject* memberInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAlias", 1);
				return __bnm__method__(memberInfo);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeAlias(BNM::IL2CPP::Il2CppObject* memberInfo, bool throwOnNotAliased) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeAlias", 2);
				return __bnm__method__(memberInfo, throwOnNotAliased);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SignaturesAreEqual(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignaturesAreEqual", 2);
				return __bnm__method__(a, b);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		class CodeAccessPermission : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Security", "CodeAccessPermission", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Copy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FromXml(BNM::IL2CPP::Il2CppObject* elem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXml", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elem);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Intersect(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToXml() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Union(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Union", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			
		};
	}
}

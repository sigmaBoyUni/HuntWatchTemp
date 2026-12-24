#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class SecurityUtils

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "SecurityUtils", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DemandReflectionAccess(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemandReflectionAccess", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DemandGrantSet(BNM::IL2CPP::Il2CppObject* assembly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemandGrantSet", 1);
			return __bnm__method__(assembly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HasReflectionPermission(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasReflectionPermission", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SecureCreateInstance(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureCreateInstance", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SecureCreateInstance_1(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, bool allowNonPublic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureCreateInstance", 3);
			return __bnm__method__(type, args, allowNonPublic);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SecureCreateInstance_2(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureCreateInstance", 2);
			return __bnm__method__(type, args);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SecureConstructorInvoke(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, bool allowNonPublic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureConstructorInvoke", 4);
			return __bnm__method__(type, argTypes, args, allowNonPublic);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SecureConstructorInvoke_1(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, bool allowNonPublic, int extraFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureConstructorInvoke", 5);
			return __bnm__method__(type, argTypes, args, allowNonPublic, extraFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GenericArgumentsAreVisible(BNM::IL2CPP::Il2CppObject* method) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericArgumentsAreVisible", 1);
			return __bnm__method__(method);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MethodInfoInvoke(BNM::IL2CPP::Il2CppObject* method, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MethodInfoInvoke", 3);
			return __bnm__method__(method, target, args);
		}
		
	};
}

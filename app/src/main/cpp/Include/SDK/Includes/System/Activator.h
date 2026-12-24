#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Activator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Activator", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance(BNM::MonoType* type, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::IL2CPP::Il2CppObject* culture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 5);
			return __bnm__method__(type, bindingAttr, binder, args, culture);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_1(BNM::MonoType* type, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 6);
			return __bnm__method__(type, bindingAttr, binder, args, culture, activationAttributes);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_2(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
			return __bnm__method__(type, args);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_3(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 3);
			return __bnm__method__(type, args, activationAttributes);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_4(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_5(BNM::MonoType* type, bool nonPublic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
			return __bnm__method__(type, nonPublic);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_6(BNM::MonoType* type, bool nonPublic, bool wrapExceptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 3);
			return __bnm__method__(type, nonPublic, wrapExceptions);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T CreateInstance_7() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 0);
			return __bnm__method__();
		}
		
	};
}

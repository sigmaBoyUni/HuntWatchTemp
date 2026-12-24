#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class DependencyInjector

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "DependencyInjector", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T locker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locker");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_locker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.ISystemDependencyProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T systemDependency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("systemDependency");
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.ISystemDependencyProvider */
		static void set_systemDependency(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("systemDependency");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Mono.ISystemDependencyProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_SystemProvider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SystemProvider", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Register(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
			return __bnm__method__(provider);
		}
		/* @brief Orig Type: Mono.ISystemDependencyProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReflectionLoad() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectionLoad", 0);
			return __bnm__method__();
		}
		
	};
}

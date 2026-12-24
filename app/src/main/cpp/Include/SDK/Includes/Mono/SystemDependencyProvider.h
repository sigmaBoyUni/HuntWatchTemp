#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class SystemDependencyProvider : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "SystemDependencyProvider", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: Mono.SystemDependencyProvider */
		template <typename T = Mono::SystemDependencyProvider*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.SystemDependencyProvider */
		static void set_instance(Mono::SystemDependencyProvider* value) {
			static BNM::Field<Mono::SystemDependencyProvider*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T syncRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncRoot");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_syncRoot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("syncRoot");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.SystemCertificateProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $CertificateProvider$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CertificateProvider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.SystemCertificateProvider */
		void set_$CertificateProvider$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CertificateProvider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Mono.SystemDependencyProvider */
		template <typename T = Mono::SystemDependencyProvider*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Mono.ISystemCertificateProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Mono_ISystemDependencyProvider_get_CertificateProvider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mono.ISystemDependencyProvider.get_CertificateProvider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Mono.SystemCertificateProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CertificateProvider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateProvider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Mono.X509PalImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_X509Pal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_X509Pal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

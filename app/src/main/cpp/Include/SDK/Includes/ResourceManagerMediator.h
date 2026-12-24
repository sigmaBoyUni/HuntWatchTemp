#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ResourceManagerMediator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ResourceManagerMediator", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Resources.ResourceManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _rm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Resources.ResourceManager */
		void set__rm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_ModuleDir() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ModuleDir", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_LocationInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocationInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_UserResourceSet() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserResourceSet", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_BaseNameField() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseNameField", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Globalization.CultureInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NeutralResourcesCulture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeutralResourcesCulture", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetResourceFileName(BNM::IL2CPP::Il2CppObject* culture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceFileName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_LookedForSatelliteContractVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LookedForSatelliteContractVersion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LookedForSatelliteContractVersion(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LookedForSatelliteContractVersion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SatelliteContractVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SatelliteContractVersion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SatelliteContractVersion(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SatelliteContractVersion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ObtainSatelliteContractVersion(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObtainSatelliteContractVersion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Resources.UltimateResourceFallbackLocation */
		template <typename T = int> T get_FallbackLoc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FallbackLoc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.RuntimeAssembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CallingAssembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallingAssembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.RuntimeAssembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MainAssembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MainAssembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_BaseName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

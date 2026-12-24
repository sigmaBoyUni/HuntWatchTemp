#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class LicenseProviderAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "LicenseProviderAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.LicenseProviderAttribute */
			template <typename T = System::ComponentModel::LicenseProviderAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.LicenseProviderAttribute */
			static void set_Default(System::ComponentModel::LicenseProviderAttribute* value) {
				static BNM::Field<System::ComponentModel::LicenseProviderAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _licenseProviderType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_licenseProviderType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__licenseProviderType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_licenseProviderType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _licenseProviderName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_licenseProviderName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__licenseProviderName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_licenseProviderName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_LicenseProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LicenseProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

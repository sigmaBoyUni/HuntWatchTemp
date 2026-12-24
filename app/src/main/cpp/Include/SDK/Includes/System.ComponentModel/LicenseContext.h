#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class LicenseContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "LicenseContext", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.LicenseUsageMode */
			template <typename T = int> T get_UsageMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsageMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSavedLicenseKey(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* resourceAssembly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSavedLicenseKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, resourceAssembly);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetService(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetService", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSavedLicenseKey(BNM::MonoType* type, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSavedLicenseKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, key);
			}
			
		};
	}
}

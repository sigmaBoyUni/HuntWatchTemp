#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class LicFileLicenseProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "LicFileLicenseProvider", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsKeyValid(BNM::Structures::Mono::String* key, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsKeyValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, type);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetKey(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.ComponentModel.License */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLicense(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, bool allowExceptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLicense", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, type, instance, allowExceptions);
			}
			
		};
	}
}

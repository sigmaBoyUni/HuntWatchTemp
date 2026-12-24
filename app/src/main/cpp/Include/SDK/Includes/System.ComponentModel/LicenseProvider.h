#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class LicenseProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "LicenseProvider", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.License */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLicense(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, bool allowExceptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLicense", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, type, instance, allowExceptions);
			}
			
		};
	}
}

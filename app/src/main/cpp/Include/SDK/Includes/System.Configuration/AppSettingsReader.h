#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class AppSettingsReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "AppSettingsReader", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::Structures::Mono::String* key, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, type);
			}
			
		};
	}
}

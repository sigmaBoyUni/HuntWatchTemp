#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class IConfigurationSystem
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "IConfigurationSystem", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConfig(BNM::Structures::Mono::String* configKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

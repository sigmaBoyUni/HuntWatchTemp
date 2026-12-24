#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class WebRequestModulesSection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "WebRequestModulesSection", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.WebRequestModuleElementCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebRequestModules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebRequestModules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostDeserialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

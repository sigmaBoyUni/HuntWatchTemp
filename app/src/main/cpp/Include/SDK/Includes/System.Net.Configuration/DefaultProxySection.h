#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class DefaultProxySection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "DefaultProxySection", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.BypassElementCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BypassList() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BypassList", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Enabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Enabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Configuration.ModuleElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.ProxyElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Proxy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Proxy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseDefaultCredentials() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseDefaultCredentials", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseDefaultCredentials(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseDefaultCredentials", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostDeserialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* parentElement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentElement);
				}
				
			};
		}
	}
}

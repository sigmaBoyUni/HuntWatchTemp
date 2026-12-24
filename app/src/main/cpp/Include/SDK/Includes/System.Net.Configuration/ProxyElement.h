#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class ProxyElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "ProxyElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.ProxyElement/AutoDetectValues */
				template <typename T = int> T get_AutoDetect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutoDetect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AutoDetect(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutoDetect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Configuration.ProxyElement/BypassOnLocalValues */
				template <typename T = int> T get_BypassOnLocal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BypassOnLocal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BypassOnLocal(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BypassOnLocal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Uri */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ProxyAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProxyAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProxyAddress(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProxyAddress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Uri */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ScriptLocation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScriptLocation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ScriptLocation(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScriptLocation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Configuration.ProxyElement/UseSystemDefaultValues */
				template <typename T = int> T get_UseSystemDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseSystemDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseSystemDefault(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseSystemDefault", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}

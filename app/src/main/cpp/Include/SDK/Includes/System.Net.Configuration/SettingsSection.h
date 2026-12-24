#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class SettingsSection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "SettingsSection", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.HttpListenerElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HttpListener() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpListener", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.HttpWebRequestElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HttpWebRequest() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpWebRequest", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.Ipv6Element */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Ipv6() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Ipv6", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.PerformanceCountersElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PerformanceCounters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PerformanceCounters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.ServicePointManagerElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePointManager() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePointManager", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.SocketElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Socket() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Socket", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.WebProxyScriptElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebProxyScript() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebProxyScript", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.WebUtilityElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebUtility() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebUtility", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.WindowsAuthenticationElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WindowsAuthentication() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WindowsAuthentication", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

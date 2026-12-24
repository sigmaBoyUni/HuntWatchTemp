#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class NetSectionGroup : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "NetSectionGroup", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.AuthenticationModulesSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AuthenticationModules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationModules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.ConnectionManagementSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ConnectionManagement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionManagement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.DefaultProxySection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultProxy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultProxy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.MailSettingsSectionGroup */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MailSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MailSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.RequestCachingSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestCaching() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestCaching", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.SettingsSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Settings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Settings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.WebRequestModulesSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebRequestModules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebRequestModules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.NetSectionGroup */
				template <typename T = System::Net::Configuration::NetSectionGroup*> static T GetSectionGroup(BNM::IL2CPP::Il2CppObject* config) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSectionGroup", 1);
					return __bnm__method__(config);
				}
				
			};
		}
	}
}

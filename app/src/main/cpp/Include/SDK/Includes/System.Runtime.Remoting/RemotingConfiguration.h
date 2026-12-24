#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class RemotingConfiguration

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "RemotingConfiguration", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T applicationID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("applicationID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_applicationID(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("applicationID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T applicationName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("applicationName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_applicationName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("applicationName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T processGuid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processGuid");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_processGuid(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("processGuid");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T defaultConfigRead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultConfigRead");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_defaultConfigRead(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("defaultConfigRead");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T defaultDelayedConfigRead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultDelayedConfigRead");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_defaultDelayedConfigRead(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("defaultDelayedConfigRead");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.CustomErrorsModes */
				template <typename T = int> static T _errorMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_errorMode");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.CustomErrorsModes */
				static void set__errorMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_errorMode");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T wellKnownClientEntries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wellKnownClientEntries");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_wellKnownClientEntries(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wellKnownClientEntries");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T activatedClientEntries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activatedClientEntries");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_activatedClientEntries(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activatedClientEntries");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T wellKnownServiceEntries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wellKnownServiceEntries");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_wellKnownServiceEntries(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wellKnownServiceEntries");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T activatedServiceEntries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activatedServiceEntries");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_activatedServiceEntries(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activatedServiceEntries");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T channelTemplates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channelTemplates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_channelTemplates(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("channelTemplates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T clientProviderTemplates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientProviderTemplates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_clientProviderTemplates(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clientProviderTemplates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T serverProviderTemplates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serverProviderTemplates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_serverProviderTemplates(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serverProviderTemplates");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_ApplicationName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ApplicationName", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_ApplicationName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ApplicationName", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_ProcessId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProcessId", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LoadDefaultDelayedChannels() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadDefaultDelayedChannels", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsActivationAllowed(BNM::MonoType* svrType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActivationAllowed", 1);
					return __bnm__method__(svrType);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ActivatedClientTypeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsRemotelyActivatedClientType(BNM::MonoType* svrType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRemotelyActivatedClientType", 1);
					return __bnm__method__(svrType);
				}
				/* @brief Orig Type: System.Runtime.Remoting.WellKnownClientTypeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsWellKnownClientType(BNM::MonoType* svrType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWellKnownClientType", 1);
					return __bnm__method__(svrType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterActivatedClientType(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterActivatedClientType", 1);
					return __bnm__method__(entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterActivatedServiceType(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterActivatedServiceType", 1);
					return __bnm__method__(entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterWellKnownClientType(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWellKnownClientType", 1);
					return __bnm__method__(entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterWellKnownServiceType(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWellKnownServiceType", 1);
					return __bnm__method__(entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterChannelTemplate(BNM::IL2CPP::Il2CppObject* channel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterChannelTemplate", 1);
					return __bnm__method__(channel);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterClientProviderTemplate(BNM::IL2CPP::Il2CppObject* prov) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterClientProviderTemplate", 1);
					return __bnm__method__(prov);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterServerProviderTemplate(BNM::IL2CPP::Il2CppObject* prov) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterServerProviderTemplate", 1);
					return __bnm__method__(prov);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterChannels(BNM::IL2CPP::Il2CppObject* channels, bool onlyDelayed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterChannels", 2);
					return __bnm__method__(channels, onlyDelayed);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterTypes(BNM::IL2CPP::Il2CppObject* types) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterTypes", 1);
					return __bnm__method__(types);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CustomErrorsEnabled(bool isLocalRequest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CustomErrorsEnabled", 1);
					return __bnm__method__(isLocalRequest);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetCustomErrorsMode(BNM::Structures::Mono::String* mode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCustomErrorsMode", 1);
					return __bnm__method__(mode);
				}
				
			};
		}
	}
}

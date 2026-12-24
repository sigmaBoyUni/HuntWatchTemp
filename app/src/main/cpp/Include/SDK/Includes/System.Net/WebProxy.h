#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebProxy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebProxy", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _UseRegistry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_UseRegistry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__UseRegistry(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_UseRegistry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _BypassOnLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_BypassOnLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__BypassOnLocal(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_BypassOnLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_EnableAutoproxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableAutoproxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_EnableAutoproxy(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableAutoproxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _ProxyAddress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ProxyAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set__ProxyAddress(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ProxyAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _BypassList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_BypassList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set__BypassList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_BypassList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _Credentials() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICredentials */
			void set__Credentials(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.RegularExpressions.Regex[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _RegExBypassList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_RegExBypassList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.RegularExpressions.Regex[] */
			void set__RegExBypassList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_RegExBypassList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _ProxyHostAddresses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ProxyHostAddresses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set__ProxyHostAddresses(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ProxyHostAddresses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.AutoWebProxyScriptEngine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScriptEngine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScriptEngine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.AutoWebProxyScriptEngine */
			void set_m_ScriptEngine(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScriptEngine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Address() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Address", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Address(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Address", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AutoDetect(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutoDetect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ScriptLocation(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScriptLocation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_BypassProxyOnLocal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BypassProxyOnLocal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BypassProxyOnLocal(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BypassProxyOnLocal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_BypassList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BypassList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BypassList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BypassList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Credentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Credentials", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Credentials(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Credentials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BypassArrayList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BypassArrayList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckForChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxy(BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateProxyUri(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateProxyUri", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateRegExList(bool canThrow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRegExList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canThrow);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMatchInBypassList(BNM::IL2CPP::Il2CppObject* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatchInBypassList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLocal(BNM::IL2CPP::Il2CppObject* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLocalInProxyHash(BNM::IL2CPP::Il2CppObject* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocalInProxyHash", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsBypassed(BNM::IL2CPP::Il2CppObject* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBypassed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsBypassedManual(BNM::IL2CPP::Il2CppObject* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBypassedManual", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
			}
			/* @brief Orig Type: System.Net.WebProxy */
			template <typename T = System::Net::WebProxy*> static T GetDefaultProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProxy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Net.AutoWebProxyScriptEngine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ScriptEngine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScriptEngine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ScriptEngine(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScriptEngine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultProxy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeleteScriptEngine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteScriptEngine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnsafeUpdateFromRegistry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeUpdateFromRegistry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* webProxyData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](webProxyData);
			}
			/* @brief Orig Type: System.Net.ProxyChain */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Net_IAutoWebProxy_GetProxies(BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Net.IAutoWebProxy.GetProxies", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetProxyAuto(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject** proxyUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxyAuto", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, proxyUri);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsBypassedAuto(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject** isBypassed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBypassedAuto", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, isBypassed);
			}
			/* @brief Orig Type: System.Uri[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetProxiesAuto(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject* syncStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxiesAuto", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, syncStatus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AbortGetProxiesAuto(BNM::IL2CPP::Il2CppObject* syncStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbortGetProxiesAuto", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syncStatus);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxyAutoFailover(BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxyAutoFailover", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AreAllBypassed(void* /*GENERICTYPE*/ proxies, bool checkFirstOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreAllBypassed", 2);
				return __bnm__method__(proxies, checkFirstOnly);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ProxyUri(BNM::Structures::Mono::String* proxyName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProxyUri", 1);
				return __bnm__method__(proxyName);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebRequest", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultTimeout");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultTimeout");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_PrefixList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PrefixList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			static void set_s_PrefixList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_PrefixList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InternalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_InternalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultTimerQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultTimerQueue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.TimerThread/Queue */
			static void set_s_DefaultTimerQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultTimerQueue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Security.AuthenticationLevel */
			template <typename T = int> T m_AuthenticationLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AuthenticationLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Security.AuthenticationLevel */
			void set_m_AuthenticationLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AuthenticationLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Principal.TokenImpersonationLevel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ImpersonationLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImpersonationLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Principal.TokenImpersonationLevel */
			void set_m_ImpersonationLevel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ImpersonationLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachePolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachePolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Cache.RequestCachePolicy */
			void set_m_CachePolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachePolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCacheProtocol */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CacheProtocol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CacheProtocol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Cache.RequestCacheProtocol */
			void set_m_CacheProtocol(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CacheProtocol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCacheBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CacheBinding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CacheBinding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Cache.RequestCacheBinding */
			void set_m_CacheBinding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CacheBinding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebRequest/DesignerWebRequestCreate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T webRequestCreate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("webRequestCreate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebRequest/DesignerWebRequestCreate */
			static void set_webRequestCreate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("webRequestCreate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultWebProxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultWebProxy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IWebProxy */
			static void set_s_DefaultWebProxy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultWebProxy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_DefaultWebProxyInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultWebProxyInitialized");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_DefaultWebProxyInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_DefaultWebProxyInitialized");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.IWebRequestCreate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CreatorInstance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreatorInstance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterPortableWebRequestCreator(BNM::IL2CPP::Il2CppObject* creator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPortableWebRequestCreator", 1);
				return __bnm__method__(creator);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InternalSyncObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalSyncObject", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultTimerQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultTimerQueue", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = System::Net::WebRequest*> static T Create(BNM::IL2CPP::Il2CppObject* requestUri, bool useUriBase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__(requestUri, useUriBase);
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = System::Net::WebRequest*> static T Create_1(BNM::Structures::Mono::String* requestUriString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(requestUriString);
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = System::Net::WebRequest*> static T Create_2(BNM::IL2CPP::Il2CppObject* requestUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(requestUri);
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = System::Net::WebRequest*> static T CreateDefault(BNM::IL2CPP::Il2CppObject* requestUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefault", 1);
				return __bnm__method__(requestUri);
			}
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateHttp(BNM::Structures::Mono::String* requestUriString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHttp", 1);
				return __bnm__method__(requestUriString);
			}
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateHttp_1(BNM::IL2CPP::Il2CppObject* requestUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHttp", 1);
				return __bnm__method__(requestUri);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RegisterPrefix(BNM::Structures::Mono::String* prefix, BNM::IL2CPP::Il2CppObject* creator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPrefix", 2);
				return __bnm__method__(prefix, creator);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PrefixList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrefixList", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_PrefixList(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrefixList", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PopulatePrefixList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulatePrefixList", 0);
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
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultCachePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultCachePolicy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DefaultCachePolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultCachePolicy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CachePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachePolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CachePolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachePolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSetCachePolicy(BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetCachePolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](policy);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Method() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Method", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Method(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Method", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ConnectionGroupName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionGroupName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConnectionGroupName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConnectionGroupName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Headers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Headers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Headers(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Headers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContentLength(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ContentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContentType(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentType", 1);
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
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Proxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Proxy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Proxy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Proxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PreAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PreAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PreAuthenticate(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PreAuthenticate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Timeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Timeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Timeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Timeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginGetResponse(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetResponse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetResponse(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginGetRequestStream(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetRequestStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetRequestStream(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetRequestStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T GetRequestStreamAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStreamAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebResponse> */
			template <typename T = void* /*GENERICTYPE*/> T GetResponseAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponseAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Principal.WindowsIdentity */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SafeCaptureIdenity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeCaptureIdenity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Cache.RequestCacheProtocol */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CacheProtocol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CacheProtocol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CacheProtocol(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CacheProtocol", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.Security.AuthenticationLevel */
			template <typename T = int> T get_AuthenticationLevel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationLevel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthenticationLevel(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthenticationLevel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Security.Principal.TokenImpersonationLevel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ImpersonationLevel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ImpersonationLevel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ImpersonationLevel(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ImpersonationLevel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InternalDefaultWebProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalDefaultWebProxy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_InternalDefaultWebProxy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InternalDefaultWebProxy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultWebProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultWebProxy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DefaultWebProxy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultWebProxy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSystemWebProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemWebProxy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalGetSystemWebProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetSystemWebProxy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupCacheProtocol(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCacheProtocol", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T GetRequestStreamAsyncb__78_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetRequestStreamAsync>b__78_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebResponse> */
			template <typename T = void* /*GENERICTYPE*/> T GetResponseAsyncb__79_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetResponseAsync>b__79_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

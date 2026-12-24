#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CookieContainer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CookieContainer", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultCookieLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCookieLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultCookieLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCookieLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultPerDomainCookieLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultPerDomainCookieLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultPerDomainCookieLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultPerDomainCookieLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultCookieLengthLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCookieLengthLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultCookieLengthLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCookieLengthLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HeaderVariantInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HeaderInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeaderInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HeaderVariantInfo[] */
			static void set_HeaderInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HeaderInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_domainTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_domainTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_m_domainTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_domainTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_maxCookieSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxCookieSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_maxCookieSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxCookieSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_maxCookies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxCookies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_maxCookies(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxCookies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_maxCookiesPerDomain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxCookiesPerDomain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_maxCookiesPerDomain(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxCookiesPerDomain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_count(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_fqdnMyDomain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fqdnMyDomain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_fqdnMyDomain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_fqdnMyDomain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Capacity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Capacity(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capacity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxCookieSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxCookieSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxCookieSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxCookieSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PerDomainCapacity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PerDomainCapacity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PerDomainCapacity(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PerDomainCapacity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* cookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRemoveDomain(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRemoveDomain", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(BNM::IL2CPP::Il2CppObject* cookie, bool throwOnError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookie, throwOnError);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AgeCookies(BNM::Structures::Mono::String* domain) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AgeCookies", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](domain);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ExpireCollection(BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpireCollection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_2(BNM::IL2CPP::Il2CppObject* cookies) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookies);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLocalDomain(BNM::Structures::Mono::String* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocalDomain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_3(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* cookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, cookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_4(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* cookies) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, cookies);
			}
			/* @brief Orig Type: System.Net.CookieCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CookieCutter(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* headerName, BNM::Structures::Mono::String* setCookieHeader, bool isThrow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CookieCutter", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, headerName, setCookieHeader, isThrow);
			}
			/* @brief Orig Type: System.Net.CookieCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCookies(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCookies", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			/* @brief Orig Type: System.Net.CookieCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetCookies(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetCookies", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildCookieCollectionFromDomainMatches(BNM::IL2CPP::Il2CppObject* uri, bool isSecure, int port, BNM::IL2CPP::Il2CppObject* cookies, void* /*GENERICTYPE*/ domainAttribute, bool matchOnlyPlainCookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCookieCollectionFromDomainMatches", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, isSecure, port, cookies, domainAttribute, matchOnlyPlainCookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MergeUpdateCollections(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject* source, int port, bool isSecure, bool isPlainOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeUpdateCollections", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, source, port, isSecure, isPlainOnly);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetCookieHeader(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCookieHeader", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetCookieHeader_1(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject** optCookie2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCookieHeader", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, optCookie2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCookies(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* cookieHeader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCookies", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, cookieHeader);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebHeaderCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebHeaderCollection", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ApproxAveHeaderLineSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApproxAveHeaderLineSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ApproxAveHeaderLineSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ApproxAveHeaderLineSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ApproxHighAvgNumHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApproxHighAvgNumHeaders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ApproxHighAvgNumHeaders(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ApproxHighAvgNumHeaders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HeaderInfoTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T HInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HeaderInfoTable */
			static void set_HInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CommonHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CommonHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_CommonHeaders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CommonHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_NumCommonHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NumCommonHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_NumCommonHeaders(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NumCommonHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_CommonHeaderNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CommonHeaderNames");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_s_CommonHeaderNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_CommonHeaderNames");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.SByte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_CommonHeaderHints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CommonHeaderHints");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.SByte[] */
			static void set_s_CommonHeaderHints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_CommonHeaderHints");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_AcceptRanges() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_AcceptRanges");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_AcceptRanges(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_AcceptRanges");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_ContentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_ContentLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_ContentLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_ContentLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_CacheControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_CacheControl");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_CacheControl(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_CacheControl");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_ContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_ContentType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_ContentType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_ContentType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_Date() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_Date");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_Date(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_Date");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_Expires() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_Expires");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_Expires(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_Expires");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_ETag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_ETag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_ETag(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_ETag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_LastModified() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_LastModified");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_LastModified(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_LastModified");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_Location() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_Location");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_Location(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_Location");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_ProxyAuthenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_ProxyAuthenticate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_ProxyAuthenticate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_ProxyAuthenticate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_P3P() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_P3P");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_P3P(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_P3P");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_SetCookie2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_SetCookie2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_SetCookie2(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_SetCookie2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_SetCookie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_SetCookie");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_SetCookie(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_SetCookie");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_Server() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_Server");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_Server(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_Server");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_Via() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_Via");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_Via(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_Via");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_WwwAuthenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_WwwAuthenticate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_WwwAuthenticate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_WwwAuthenticate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_XAspNetVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_XAspNetVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_XAspNetVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_XAspNetVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_XPoweredBy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_XPoweredBy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_XPoweredBy(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_XPoweredBy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InnerCollection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InnerCollection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.NameValueCollection */
			void set_m_InnerCollection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InnerCollection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollectionType */
			template <typename T = BNM::Types::ushort> T m_Type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollectionType */
			void set_m_Type(BNM::Types::ushort value) {
				static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("m_Type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HttpTrimCharacters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpTrimCharacters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_HttpTrimCharacters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HttpTrimCharacters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection/RfcChar[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RfcCharMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RfcCharMap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection/RfcChar[] */
			static void set_RfcCharMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RfcCharMap");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ContentLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CacheControl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CacheControl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ContentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Date() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Date", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Expires() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expires", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ETag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ETag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LastModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Location() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Location", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ProxyAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProxyAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SetCookie2() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SetCookie2", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SetCookie() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SetCookie", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Server() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Server", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Via() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Via", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NormalizeCommonHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeCommonHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InnerCollection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InnerCollection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AllowMultiValues(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllowMultiValues", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowHttpRequestHeader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowHttpRequestHeader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowHttpResponseHeader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowHttpResponseHeader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Item(int header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Item_1(int header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item_1(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set_1(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInternal(int header, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(int header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove_1(int header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddWithoutValidate(BNM::Structures::Mono::String* headerName, BNM::Structures::Mono::String* headerValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddWithoutValidate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](headerName, headerValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAddVerified(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAddVerified", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddInternal(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeInternal(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveInternal(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckUpdate(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckUpdate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddInternalNotCommon(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInternalNotCommon", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CheckBadChars(BNM::Structures::Mono::String* name, bool isHeaderValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckBadChars", 2);
				return __bnm__method__(name, isHeaderValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidToken(BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidToken", 1);
				return __bnm__method__(token);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ContainsNonAsciiChars(BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsNonAsciiChars", 1);
				return __bnm__method__(token);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowOnRestrictedHeader(BNM::Structures::Mono::String* headerName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOnRestrictedHeader", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](headerName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_2(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_3(BNM::Structures::Mono::String* header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set_2(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInternal_1(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove_2(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetValues(BNM::Structures::Mono::String* header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_1(bool forTrace) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forTrace);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetAsString(BNM::IL2CPP::Il2CppObject* cc, bool winInetCompat, bool forTrace) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAsString", 3);
				return __bnm__method__(cc, winInetCompat, forTrace);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToByteArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByteArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRestricted(BNM::Structures::Mono::String* headerName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRestricted", 1);
				return __bnm__method__(headerName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRestricted_1(BNM::Structures::Mono::String* headerName, bool response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRestricted", 2);
				return __bnm__method__(headerName, response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialization", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Net.DataParseStatus */
			template <typename T = int> T ParseHeaders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int size, BNM::IL2CPP::Il2CppObject* unparsed, BNM::IL2CPP::Il2CppObject* totalResponseHeadersLength, int maximumResponseHeadersLength, BNM::IL2CPP::Il2CppObject* parseError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseHeaders", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, size, unparsed, totalResponseHeadersLength, maximumResponseHeadersLength, parseError);
			}
			/* @brief Orig Type: System.Net.DataParseStatus */
			template <typename T = int> T ParseHeadersStrict(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int size, BNM::IL2CPP::Il2CppObject* unparsed, BNM::IL2CPP::Il2CppObject* totalResponseHeadersLength, int maximumResponseHeadersLength, BNM::IL2CPP::Il2CppObject* parseError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseHeadersStrict", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, size, unparsed, totalResponseHeadersLength, maximumResponseHeadersLength, parseError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Get(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Specialized.NameObjectCollectionBase/KeysCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Keys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InternalHasKeys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalHasKeys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Get_1(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetValues_1(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetKey(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllKeys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllKeys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

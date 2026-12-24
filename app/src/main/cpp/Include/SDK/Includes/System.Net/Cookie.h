#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class Cookie : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "Cookie", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxSupportedVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSupportedVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxSupportedVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxSupportedVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CommentAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommentAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CommentAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CommentAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CommentUrlAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommentUrlAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CommentUrlAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CommentUrlAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DiscardAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DiscardAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DiscardAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DiscardAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DomainAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DomainAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DomainAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DomainAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ExpiresAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpiresAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ExpiresAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ExpiresAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MaxAgeAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxAgeAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MaxAgeAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MaxAgeAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PathAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PathAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PathAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PathAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PortAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PortAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PortAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PortAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SecureAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecureAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SecureAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SecureAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T VersionAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VersionAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_VersionAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VersionAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HttpOnlyAttributeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpOnlyAttributeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HttpOnlyAttributeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HttpOnlyAttributeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SeparatorLiteral() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SeparatorLiteral");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SeparatorLiteral(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SeparatorLiteral");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EqualsLiteral() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EqualsLiteral");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EqualsLiteral(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EqualsLiteral");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T QuotesLiteral() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QuotesLiteral");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_QuotesLiteral(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("QuotesLiteral");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SpecialAttributeLiteral() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpecialAttributeLiteral");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SpecialAttributeLiteral(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SpecialAttributeLiteral");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PortSplitDelimiters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PortSplitDelimiters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_PortSplitDelimiters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PortSplitDelimiters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Reserved2Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Reserved2Name");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_Reserved2Name(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Reserved2Name");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Reserved2Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Reserved2Value");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_Reserved2Value(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Reserved2Value");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Comparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T staticComparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staticComparer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Comparer */
			static void set_staticComparer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("staticComparer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_comment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_comment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_comment(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_comment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_commentUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_commentUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_m_commentUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_commentUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CookieVariant */
			template <typename T = int> T m_cookieVariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cookieVariant");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieVariant */
			void set_m_cookieVariant(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_cookieVariant");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_discard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_discard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_discard(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_discard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_domain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_domain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_domain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_domain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_domain_implicit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_domain_implicit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_domain_implicit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_domain_implicit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_expires() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_expires");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_m_expires(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_expires");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_path() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_path(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_path_implicit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_path_implicit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_path_implicit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_path_implicit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_port() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_port(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_port_implicit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_port_implicit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_port_implicit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_port_implicit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_port_list() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_port_list");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_m_port_list(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_port_list");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_secure() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_secure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_secure(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_secure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_httpOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_httpOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_httpOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_httpOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_timeStamp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_timeStamp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_m_timeStamp(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_timeStamp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_value(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_domainKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_domainKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_domainKey(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_domainKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsQuotedVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsQuotedVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsQuotedVersion(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsQuotedVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsQuotedDomain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsQuotedDomain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsQuotedDomain(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsQuotedDomain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Comment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Comment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Comment(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Comment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CommentUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CommentUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CommentUri(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CommentUri", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HttpOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HttpOnly(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HttpOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Discard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Discard", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Discard(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Discard", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Domain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Domain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Domain(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Domain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get__Domain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__Domain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DomainImplicit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DomainImplicit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DomainImplicit(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DomainImplicit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Expired() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expired", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Expired(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expired", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Expires() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expires", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Expires(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expires", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InternalSetName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Path() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Path", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Path(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Path", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get__Path() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__Path", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Plain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Plain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Cookie */
			template <typename T = System::Net::Cookie*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDomainEqualToHost(BNM::Structures::Mono::String* domain, BNM::Structures::Mono::String* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDomainEqualToHost", 2);
				return __bnm__method__(domain, host);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VerifySetDefaults(int variant, BNM::IL2CPP::Il2CppObject* uri, bool isLocalDomain, BNM::Structures::Mono::String* localDomain, bool set_default, bool isThrow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySetDefaults", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](variant, uri, isLocalDomain, localDomain, set_default, isThrow);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DomainCharsTest(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DomainCharsTest", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Port() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Port", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Port(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Port", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PortList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PortList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get__Port() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__Port", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Secure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Secure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Secure(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Secure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TimeStamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeStamp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Value(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.CookieVariant */
			template <typename T = int> T get_Variant() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Variant", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Variant(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Variant", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DomainKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DomainKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Version(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Version", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get__Version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__Version", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetComparer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComparer", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparand);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToServerString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToServerString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

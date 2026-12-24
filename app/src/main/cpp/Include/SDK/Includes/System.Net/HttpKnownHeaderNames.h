#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpKnownHeaderNames

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpKnownHeaderNames", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CacheControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CacheControl");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CacheControl(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CacheControl");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Connection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Connection");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Connection(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Connection");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Date() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Date");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Date(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Date");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KeepAlive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeepAlive");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KeepAlive(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KeepAlive");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Pragma() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pragma");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Pragma(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Pragma");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ProxyConnection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProxyConnection");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ProxyConnection(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProxyConnection");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Trailer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Trailer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Trailer(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Trailer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TransferEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TransferEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_TransferEncoding(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TransferEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Upgrade() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Upgrade");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Upgrade(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Upgrade");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Via() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Via");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Via(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Via");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Warning() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Warning");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Warning(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Warning");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentLength(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentDisposition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentDisposition");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentDisposition(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentDisposition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentEncoding(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentLanguage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentLanguage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentLanguage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentLanguage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentLocation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentLocation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentLocation(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentLocation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentRange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentRange");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentRange(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentRange");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Expires() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Expires");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Expires(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Expires");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T LastModified() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LastModified");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_LastModified(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LastModified");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Age() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Age");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Age(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Age");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Location() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Location");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Location(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Location");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ProxyAuthenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProxyAuthenticate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ProxyAuthenticate(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProxyAuthenticate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T RetryAfter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RetryAfter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_RetryAfter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RetryAfter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Server() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Server");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Server(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Server");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SetCookie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetCookie");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SetCookie(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SetCookie");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SetCookie2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetCookie2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SetCookie2(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SetCookie2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Vary() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vary");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Vary(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Vary");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WWWAuthenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WWWAuthenticate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WWWAuthenticate(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WWWAuthenticate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Accept() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Accept");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Accept(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Accept");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T AcceptCharset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptCharset");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_AcceptCharset(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AcceptCharset");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T AcceptEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_AcceptEncoding(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AcceptEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T AcceptLanguage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptLanguage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_AcceptLanguage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AcceptLanguage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Authorization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Authorization");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Authorization(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Authorization");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Cookie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Cookie");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Cookie(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Cookie");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Cookie2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Cookie2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Cookie2(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Cookie2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Expect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Expect");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Expect(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Expect");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T From() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("From");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_From(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("From");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Host() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Host");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Host(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Host");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IfMatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IfMatch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IfMatch(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IfMatch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IfModifiedSince() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IfModifiedSince");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IfModifiedSince(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IfModifiedSince");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IfNoneMatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IfNoneMatch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IfNoneMatch(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IfNoneMatch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IfRange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IfRange");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IfRange(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IfRange");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IfUnmodifiedSince() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IfUnmodifiedSince");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IfUnmodifiedSince(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IfUnmodifiedSince");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MaxForwards() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxForwards");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MaxForwards(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MaxForwards");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ProxyAuthorization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProxyAuthorization");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ProxyAuthorization(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProxyAuthorization");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Referer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Referer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Referer(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Referer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Range() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Range");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Range(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Range");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UserAgent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserAgent");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_UserAgent(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UserAgent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ContentMD5() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentMD5");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ContentMD5(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ContentMD5");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ETag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ETag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ETag(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ETag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_TE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Allow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Allow");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Allow(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Allow");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T AcceptRanges() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptRanges");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_AcceptRanges(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AcceptRanges");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T P3P() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("P3P");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_P3P(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("P3P");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T XPoweredBy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("XPoweredBy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_XPoweredBy(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("XPoweredBy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T XAspNetVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("XAspNetVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_XAspNetVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("XAspNetVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SecWebSocketKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecWebSocketKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SecWebSocketKey(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SecWebSocketKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SecWebSocketExtensions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecWebSocketExtensions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SecWebSocketExtensions(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SecWebSocketExtensions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SecWebSocketAccept() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecWebSocketAccept");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SecWebSocketAccept(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SecWebSocketAccept");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Origin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Origin");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Origin(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Origin");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SecWebSocketProtocol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecWebSocketProtocol");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SecWebSocketProtocol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SecWebSocketProtocol");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SecWebSocketVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecWebSocketVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SecWebSocketVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SecWebSocketVersion");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpListenerRequestUriBuilder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpListenerRequestUriBuilder", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T useCookedRequestUrl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useCookedRequestUrl");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_useCookedRequestUrl(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useCookedRequestUrl");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T utf8Encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utf8Encoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_utf8Encoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("utf8Encoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ansiEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ansiEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_ansiEncoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ansiEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T rawUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rawUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_rawUri(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("rawUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T cookedUriScheme() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cookedUriScheme");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_cookedUriScheme(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cookedUriScheme");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T cookedUriHost() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cookedUriHost");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_cookedUriHost(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cookedUriHost");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T cookedUriPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cookedUriPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_cookedUriPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cookedUriPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T cookedUriQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cookedUriQuery");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_cookedUriQuery(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cookedUriQuery");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T requestUriString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestUriString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_requestUriString(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("requestUriString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T rawOctets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rawOctets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Byte> */
			void set_rawOctets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rawOctets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T rawPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rawPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_rawPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("rawPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T requestUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_requestUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("requestUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRequestUri(BNM::Structures::Mono::String* rawUri, BNM::Structures::Mono::String* cookedUriScheme, BNM::Structures::Mono::String* cookedUriHost, BNM::Structures::Mono::String* cookedUriPath, BNM::Structures::Mono::String* cookedUriQuery) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestUri", 5);
				return __bnm__method__(rawUri, cookedUriScheme, cookedUriHost, cookedUriPath, cookedUriQuery);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Build() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildRequestUriUsingCookedPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRequestUriUsingCookedPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildRequestUriUsingRawPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRequestUriUsingRawPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncoding(int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Net.HttpListenerRequestUriBuilder/ParsingResult */
			template <typename T = int> T BuildRequestUriUsingRawPath_1(BNM::IL2CPP::Il2CppObject* encoding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRequestUriUsingRawPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encoding);
			}
			/* @brief Orig Type: System.Net.HttpListenerRequestUriBuilder/ParsingResult */
			template <typename T = int> T ParseRawPath(BNM::IL2CPP::Il2CppObject* encoding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseRawPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encoding);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AppendUnicodeCodePointValuePercentEncoded(BNM::Structures::Mono::String* codePoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendUnicodeCodePointValuePercentEncoded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codePoint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddPercentEncodedOctetToRawOctetsList(BNM::IL2CPP::Il2CppObject* encoding, BNM::Structures::Mono::String* escapedCharacter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPercentEncodedOctetToRawOctetsList", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encoding, escapedCharacter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EmptyDecodeAndAppendRawOctetsList(BNM::IL2CPP::Il2CppObject* encoding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EmptyDecodeAndAppendRawOctetsList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encoding);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AppendOctetsPercentEncoded(BNM::IL2CPP::Il2CppObject* target, void* /*GENERICTYPE*/ octets) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendOctetsPercentEncoded", 2);
				return __bnm__method__(target, octets);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetOctetsAsString(void* /*GENERICTYPE*/ octets) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOctetsAsString", 1);
				return __bnm__method__(octets);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetPath(BNM::Structures::Mono::String* uriString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 1);
				return __bnm__method__(uriString);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T AddSlashToAsteriskOnlyPath(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSlashToAsteriskOnlyPath", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogWarning(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* message, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, message, args);
			}
			
		};
	}
}

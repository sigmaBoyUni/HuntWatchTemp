#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebProxyDataBuilder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebProxyDataBuilder", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T addressListDelimiter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addressListDelimiter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_addressListDelimiter(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("addressListDelimiter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T addressListSchemeValueDelimiter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addressListSchemeValueDelimiter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_addressListSchemeValueDelimiter(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("addressListSchemeValueDelimiter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T bypassListDelimiter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bypassListDelimiter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_bypassListDelimiter(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("bypassListDelimiter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebProxyData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Result() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Result");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebProxyData */
			void set_m_Result(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Result");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T regexReserved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("regexReserved");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_regexReserved(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("regexReserved");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.WebProxyData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Build() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetProxyAndBypassList(BNM::Structures::Mono::String* addressString, BNM::Structures::Mono::String* bypassListString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProxyAndBypassList", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](addressString, bypassListString);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAutoProxyUrl(BNM::Structures::Mono::String* autoConfigUrl) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAutoProxyUrl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](autoConfigUrl);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAutoDetectSettings(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAutoDetectSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseProxyUri(BNM::Structures::Mono::String* proxyString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseProxyUri", 1);
				return __bnm__method__(proxyString);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseProtocolProxies(BNM::Structures::Mono::String* proxyListString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseProtocolProxies", 1);
				return __bnm__method__(proxyListString);
			}
			/* @brief Orig Type: System.FormatException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInvalidProxyStringException(BNM::Structures::Mono::String* originalProxyString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInvalidProxyStringException", 1);
				return __bnm__method__(originalProxyString);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BypassStringEscape(BNM::Structures::Mono::String* rawString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BypassStringEscape", 1);
				return __bnm__method__(rawString);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ConvertRegexReservedChars(BNM::Structures::Mono::String* rawString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertRegexReservedChars", 1);
				return __bnm__method__(rawString);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseBypassList(BNM::Structures::Mono::String* bypassListString, BNM::IL2CPP::Il2CppObject** bypassOnLocal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseBypassList", 2);
				return __bnm__method__(bypassListString, bypassOnLocal);
			}
			
		};
	}
}

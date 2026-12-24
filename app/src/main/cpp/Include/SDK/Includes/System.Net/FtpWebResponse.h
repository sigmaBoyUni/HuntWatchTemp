#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class FtpWebResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "FtpWebResponse", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _responseStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_responseStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set__responseStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_responseStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _contentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__contentLength(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_contentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _responseUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_responseUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set__responseUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_responseUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpStatusCode */
			template <typename T = int> T _statusCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_statusCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpStatusCode */
			void set__statusCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_statusCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _statusLine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_statusLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__statusLine(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_statusLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _ftpRequestHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ftpRequestHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection */
			void set__ftpRequestHeaders(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ftpRequestHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastModified() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastModified");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set__lastModified(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastModified");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _bannerMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bannerMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__bannerMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_bannerMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _welcomeMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_welcomeMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__welcomeMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_welcomeMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _exitMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exitMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__exitMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_exitMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateStatus(int statusCode, BNM::Structures::Mono::String* statusLine, BNM::Structures::Mono::String* exitMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStatus", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusCode, statusLine, exitMessage);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResponseStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponseStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetResponseStream(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetResponseStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Headers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Headers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ResponseUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResponseUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.FtpStatusCode */
			template <typename T = int> T get_StatusCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_StatusDescription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusDescription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_BannerMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BannerMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_WelcomeMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WelcomeMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ExitMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExitMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

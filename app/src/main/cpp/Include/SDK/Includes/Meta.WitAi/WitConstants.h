#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitConstants

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitConstants", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T API_VERSION() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("API_VERSION");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_API_VERSION(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("API_VERSION");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SDK_VERSION() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SDK_VERSION");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SDK_VERSION(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SDK_VERSION");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CLIENT_NAME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLIENT_NAME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CLIENT_NAME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CLIENT_NAME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T URI_SCHEME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("URI_SCHEME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_URI_SCHEME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("URI_SCHEME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T URI_AUTHORITY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("URI_AUTHORITY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_URI_AUTHORITY(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("URI_AUTHORITY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T URI_DEFAULT_PORT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("URI_DEFAULT_PORT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_URI_DEFAULT_PORT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("URI_DEFAULT_PORT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HEADER_REQUEST_ID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_REQUEST_ID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HEADER_REQUEST_ID(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HEADER_REQUEST_ID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HEADER_AUTH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_AUTH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HEADER_AUTH(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HEADER_AUTH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HEADER_USERAGENT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_USERAGENT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HEADER_USERAGENT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HEADER_USERAGENT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HEADER_USERAGENT_CONFID_MISSING() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_USERAGENT_CONFID_MISSING");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HEADER_USERAGENT_CONFID_MISSING(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HEADER_USERAGENT_CONFID_MISSING");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HEADER_POST_CONTENT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_POST_CONTENT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HEADER_POST_CONTENT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HEADER_POST_CONTENT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HEADER_GET_CONTENT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_GET_CONTENT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HEADER_GET_CONTENT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HEADER_GET_CONTENT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_SPEECH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_SPEECH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_SPEECH(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_SPEECH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_MESSAGE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_MESSAGE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_MESSAGE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_MESSAGE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_MESSAGE_PARAM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_MESSAGE_PARAM");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_MESSAGE_PARAM(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_MESSAGE_PARAM");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_JSON_DELIMITER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_JSON_DELIMITER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_JSON_DELIMITER(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_JSON_DELIMITER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_ERROR_PARAM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_ERROR_PARAM");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_ERROR_PARAM(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_ERROR_PARAM");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_TTS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_TTS(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_TTS_PARAM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_PARAM");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_TTS_PARAM(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_PARAM");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_TTS_NO_TEXT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_NO_TEXT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_TTS_NO_TEXT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_NO_TEXT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ENDPOINT_TTS_CHANNELS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_CHANNELS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ENDPOINT_TTS_CHANNELS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_CHANNELS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ENDPOINT_TTS_SAMPLE_RATE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_SAMPLE_RATE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ENDPOINT_TTS_SAMPLE_RATE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_SAMPLE_RATE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ENDPOINT_TTS_TIMEOUT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_TIMEOUT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ENDPOINT_TTS_TIMEOUT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_TIMEOUT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ENDPOINT_TTS_MAX_TEXT_LENGTH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_MAX_TEXT_LENGTH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ENDPOINT_TTS_MAX_TEXT_LENGTH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ENDPOINT_TTS_MAX_TEXT_LENGTH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ERROR_TTS_CACHE_DOWNLOAD() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_TTS_CACHE_DOWNLOAD");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ERROR_TTS_CACHE_DOWNLOAD(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ERROR_TTS_CACHE_DOWNLOAD");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_DICTATION() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_DICTATION");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_DICTATION(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_DICTATION");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_COMPOSER_SPEECH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_COMPOSER_SPEECH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_COMPOSER_SPEECH(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_COMPOSER_SPEECH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ENDPOINT_COMPOSER_MESSAGE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENDPOINT_COMPOSER_MESSAGE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ENDPOINT_COMPOSER_MESSAGE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ENDPOINT_COMPOSER_MESSAGE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CANCEL_ERROR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CANCEL_ERROR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CANCEL_ERROR(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CANCEL_ERROR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CANCEL_MESSAGE_DEFAULT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CANCEL_MESSAGE_DEFAULT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CANCEL_MESSAGE_DEFAULT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CANCEL_MESSAGE_DEFAULT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CANCEL_MESSAGE_PRE_SEND() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CANCEL_MESSAGE_PRE_SEND");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CANCEL_MESSAGE_PRE_SEND(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CANCEL_MESSAGE_PRE_SEND");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_GENERAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_GENERAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_GENERAL(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_GENERAL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_NO_CONFIGURATION() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_NO_CONFIGURATION");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_NO_CONFIGURATION(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_NO_CONFIGURATION");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_NO_CLIENT_TOKEN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_NO_CLIENT_TOKEN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_NO_CLIENT_TOKEN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_NO_CLIENT_TOKEN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_NO_DATA_FROM_SERVER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_NO_DATA_FROM_SERVER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_NO_DATA_FROM_SERVER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_NO_DATA_FROM_SERVER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_INVALID_DATA_FROM_SERVER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_INVALID_DATA_FROM_SERVER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_INVALID_DATA_FROM_SERVER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_INVALID_DATA_FROM_SERVER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_ABORTED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_ABORTED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_ABORTED(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_ABORTED");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_CODE_TIMEOUT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_CODE_TIMEOUT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_CODE_TIMEOUT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_CODE_TIMEOUT");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

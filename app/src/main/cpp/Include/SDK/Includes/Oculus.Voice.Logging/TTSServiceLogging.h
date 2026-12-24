#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Logging {
			class TTSServiceLogging : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Voice.Logging", "TTSServiceLogging", BNM::Image("VoiceSDK.Runtime.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableConsoleLogging() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableConsoleLogging");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EnableConsoleLogging(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableConsoleLogging");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Service$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Service$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.TTS.TTSService */
				void set_$Service$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Service$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Voice.Core.Bindings.Interfaces.IVoiceSDKLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceSDKLoggerImpl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceSDKLoggerImpl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Voice.Core.Bindings.Interfaces.IVoiceSDKLogger */
				void set__voiceSDKLoggerImpl(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceSDKLoggerImpl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Oculus.Voice.Logging.TTSServiceLogging/TTSServiceRequestLog> */
				template <typename T = void* /*GENERICTYPE*/> T _requests() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requests");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Oculus.Voice.Logging.TTSServiceLogging/TTSServiceRequestLog> */
				void set__requests(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_requests");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_FILETYPE_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_FILETYPE_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_FILETYPE_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_FILETYPE_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_FILESTREAM_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_FILESTREAM_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_FILESTREAM_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_FILESTREAM_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_START_TIME_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_START_TIME_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_START_TIME_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_START_TIME_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_FIRST_TIME_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_FIRST_TIME_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_FIRST_TIME_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_FIRST_TIME_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_READY_TIME_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_READY_TIME_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_READY_TIME_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_READY_TIME_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_FINISH_TIME_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_FINISH_TIME_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_FINISH_TIME_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_FINISH_TIME_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TTS_ERROR_ANNOTATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TTS_ERROR_ANNOTATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TTS_ERROR_ANNOTATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TTS_ERROR_ANNOTATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _initialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set__initialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Service() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Service", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Service(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Service", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitLogger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitLogger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestBegin(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestBegin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestCancel(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestCancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestError(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestFirstResponse(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestFirstResponse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestReady(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestComplete(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogStart(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogStart", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: Oculus.Voice.Logging.TTSServiceLogging/TTSServiceRequestLog */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestData(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogTimestamp(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogTimestamp", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogTimestamp_1(BNM::IL2CPP::Il2CppObject* requestData, BNM::Structures::Mono::String* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogTimestamp", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData, key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogAnnotate(BNM::IL2CPP::Il2CppObject* requestData, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAnnotate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData, key, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogComplete(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogComplete", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Init() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnServiceStart(BNM::IL2CPP::Il2CppObject* service) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnServiceStart", 1);
					return __bnm__method__(service);
				}
				
			};
		}
	}
}

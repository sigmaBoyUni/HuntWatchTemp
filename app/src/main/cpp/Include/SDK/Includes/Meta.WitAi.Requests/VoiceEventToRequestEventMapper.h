#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class VoiceEventToRequestEventMapper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "VoiceEventToRequestEventMapper", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.VoiceEvents */
				void set__voiceEvents(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VoiceEvents(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStateChange(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateChange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStopListening(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopListening", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStartListening(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartListening", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFullTranscription(BNM::Structures::Mono::String* transcription) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFullTranscription", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPartialTranscription(BNM::Structures::Mono::String* transcription) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialTranscription", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPartialResponse(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialResponse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFullResponse(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFullResponse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSuccess(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSuccess", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSend(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSend", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnInit(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFailed(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFailed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnComplete(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnCancel(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				
			};
		}
	}
}

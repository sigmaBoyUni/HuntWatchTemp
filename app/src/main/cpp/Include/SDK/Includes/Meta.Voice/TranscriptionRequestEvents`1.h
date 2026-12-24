#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class TranscriptionRequestEvents$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "TranscriptionRequestEvents`1", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onAudioInputStateChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAudioInputStateChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onAudioInputStateChange(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onAudioInputStateChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onAudioActivation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAudioActivation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onAudioActivation(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onAudioActivation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onStartListening() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStartListening");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onStartListening(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onStartListening");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onAudioDeactivation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAudioDeactivation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onAudioDeactivation(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onAudioDeactivation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onStopListening() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStopListening");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onStopListening(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onStopListening");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Voice.TranscriptionRequestEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPartialTranscription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPartialTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.TranscriptionRequestEvent */
			void set__onPartialTranscription(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPartialTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Voice.TranscriptionRequestEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _onFullTranscription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFullTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.TranscriptionRequestEvent */
			void set__onFullTranscription(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onFullTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnAudioInputStateChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnAudioInputStateChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnAudioActivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnAudioActivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnStartListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStartListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnAudioDeactivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnAudioDeactivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnStopListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStopListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.Voice.TranscriptionRequestEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPartialTranscription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPartialTranscription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.Voice.TranscriptionRequestEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnFullTranscription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFullTranscription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class ITranscriptionRequestEvents$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "ITranscriptionRequestEvents`1", BNM::Image("Meta.WitAi.Lib.dll"));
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

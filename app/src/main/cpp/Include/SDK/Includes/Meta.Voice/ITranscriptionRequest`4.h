#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class ITranscriptionRequest$4
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "ITranscriptionRequest`4", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: Meta.Voice.VoiceAudioInputState */
			template <typename T = int> T get_AudioInputState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioInputState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAudioInputActivated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAudioInputActivated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanActivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanActivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanDeactivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanDeactivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

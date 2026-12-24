#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class UnityAudioPlayer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "UnityAudioPlayer", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.AudioSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _audioSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioSource */
				void set__audioSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_audioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _cloneAudioSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cloneAudioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__cloneAudioSource(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_cloneAudioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.AudioSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioSource() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioSource", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CloneAudioSource() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CloneAudioSource", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetPlaybackErrors() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlaybackErrors", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Play(int offsetSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offsetSamples);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPlaying() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPlaying", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ElapsedSamples() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElapsedSamples", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Pause() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pause", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Resume() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resume", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Stop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

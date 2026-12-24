#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class AudioPlayer : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "AudioPlayer", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ClipStream$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClipStream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.Voice.Audio.IAudioClipStream */
				void set_$ClipStream$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClipStream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClipStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClipStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClipStream(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClipStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				template <typename T = void> T Play(BNM::IL2CPP::Il2CppObject* clipStream, int offsetSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream, offsetSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Play_1(int offsetSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offsetSamples);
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

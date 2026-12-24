#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class IAudioPlayer
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "IAudioPlayer", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClipStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClipStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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

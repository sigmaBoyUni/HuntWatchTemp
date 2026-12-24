#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class UnityAudioSystem : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "UnityAudioSystem", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ChunkBufferLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChunkBufferLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_ChunkBufferLength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ChunkBufferLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T AudioClipReadyLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AudioClipReadyLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_AudioClipReadyLength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AudioClipReadyLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AudioClipPreloadCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AudioClipPreloadCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_AudioClipPreloadCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AudioClipPreloadCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAudioClipStream(int channels, int sampleRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioClipStream", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, sampleRate);
				}
				/* @brief Orig Type: Meta.Voice.Audio.IAudioPlayer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAudioPlayer(BNM::IL2CPP::Il2CppObject* root) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioPlayer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
				}
				
			};
		}
	}
}

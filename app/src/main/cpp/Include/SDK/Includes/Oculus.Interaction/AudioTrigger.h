#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class AudioTrigger : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "AudioTrigger", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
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
			/* @brief Orig Type: UnityEngine.AudioClip[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _audioClips() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioClips");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AudioClip[] */
			void set__audioClips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_audioClips");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _volume() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_volume");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__volume(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_volume");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MinMaxPair */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _volumeRandomization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_volumeRandomization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MinMaxPair */
			void set__volumeRandomization(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_volumeRandomization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _pitch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pitch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__pitch(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_pitch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MinMaxPair */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pitchRandomization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pitchRandomization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MinMaxPair */
			void set__pitchRandomization(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pitchRandomization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _spatialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_spatialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__spatialize(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_spatialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _loop() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loop");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__loop(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_loop");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _chanceToPlay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_chanceToPlay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__chanceToPlay(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_chanceToPlay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _playOnStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_playOnStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__playOnStart(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_playOnStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _previousAudioClipIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousAudioClipIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__previousAudioClipIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_previousAudioClipIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Volume() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Volume", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Volume(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Volume", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.MinMaxPair */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VolumeRandomization() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VolumeRandomization", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VolumeRandomization(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VolumeRandomization", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Pitch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pitch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Pitch(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Pitch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.MinMaxPair */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PitchRandomization() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PitchRandomization", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PitchRandomization(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PitchRandomization", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Spatialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Spatialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Spatialize(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Spatialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Loop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Loop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Loop(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Loop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ChanceToPlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChanceToPlay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ChanceToPlay(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ChanceToPlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlayAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.AudioClip */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RandomClipWithoutRepeat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomClipWithoutRepeat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllAudioTrigger(BNM::IL2CPP::Il2CppObject* audioSource, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioClips) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllAudioTrigger", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioSource, audioClips);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAudioSource(BNM::IL2CPP::Il2CppObject* audioSource) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAudioSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioSource);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAudioClips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioClips) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAudioClips", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioClips);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalPlayOnStart(bool playOnStart) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPlayOnStart", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playOnStart);
			}
			
		};
	}
}

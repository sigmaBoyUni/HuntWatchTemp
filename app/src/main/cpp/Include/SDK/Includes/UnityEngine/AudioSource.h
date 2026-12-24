#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AudioSource : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AudioSource", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetPitch(UnityEngine::AudioSource* source) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioSource*))BNM::GetExternMethod("UnityEngine::AudioSource::GetPitch");
			return (T)__bnm__method__(source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetPitch(UnityEngine::AudioSource* source, float pitch) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioSource*, float))BNM::GetExternMethod("UnityEngine::AudioSource::SetPitch");
			return (T)__bnm__method__(source, pitch);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayHelper(UnityEngine::AudioSource* source, BNM::Types::ulong delay) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioSource*, BNM::Types::ulong))BNM::GetExternMethod("UnityEngine::AudioSource::PlayHelper");
			return (T)__bnm__method__(source, delay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Play(double delay) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, double))BNM::GetExternMethod("UnityEngine::AudioSource::Play");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, delay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayOneShotHelper(UnityEngine::AudioSource* source, BNM::IL2CPP::Il2CppObject* clip, float volumeScale) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioSource*, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::PlayOneShotHelper");
			return (T)__bnm__method__(source, clip, volumeScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop(bool stopOneShots) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::Stop");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, stopOneShots);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCustomCurveHelper(UnityEngine::AudioSource* source, int type, BNM::IL2CPP::Il2CppObject* curve) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioSource*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::SetCustomCurveHelper");
			return (T)__bnm__method__(source, type, curve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetOutputDataHelper(UnityEngine::AudioSource* source, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** samples, int channel) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioSource*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("UnityEngine::AudioSource::GetOutputDataHelper");
			return (T)__bnm__method__(source, samples, channel);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_volume() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_volume");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_volume(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_volume");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_pitch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pitch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pitch(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pitch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_time() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_time");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_time(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_time");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_timeSamples() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_timeSamples");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_timeSamples(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AudioSource::set_timeSamples");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clip() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_clip");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_clip(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::set_clip");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_outputAudioMixerGroup(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::set_outputAudioMixerGroup");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Play_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PlayDelayed(float delay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayDelayed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PlayOneShot(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayOneShot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PlayOneShot_1(BNM::IL2CPP::Il2CppObject* clip, float volumeScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayOneShot", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip, volumeScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pause() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::Pause");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnPause() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::UnPause");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPlaying() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_isPlaying");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayClipAtPoint(BNM::IL2CPP::Il2CppObject* clip, BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayClipAtPoint", 2);
			return __bnm__method__(clip, position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayClipAtPoint_1(BNM::IL2CPP::Il2CppObject* clip, BNM::Structures::Unity::Vector3 position, float volume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayClipAtPoint", 3);
			return __bnm__method__(clip, position, volume);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_loop() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_loop");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_loop(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_loop");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_playOnAwake(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_playOnAwake");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.AudioVelocityUpdateMode */
		template <typename T = int> T get_velocityUpdateMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_velocityUpdateMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_velocityUpdateMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AudioSource::set_velocityUpdateMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_panStereo(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_panStereo");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_spatialBlend(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_spatialBlend");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_spatialize() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_spatialize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_spatialize(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_spatialize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_spatializePostEffects(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_spatializePostEffects");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCustomCurve(int type, BNM::IL2CPP::Il2CppObject* curve) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCustomCurve", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, curve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_reverbZoneMix(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_reverbZoneMix");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_bypassEffects(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_bypassEffects");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_bypassListenerEffects(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_bypassListenerEffects");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_bypassReverbZones(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_bypassReverbZones");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dopplerLevel(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_dopplerLevel");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_spread(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_spread");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_priority(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AudioSource::set_priority");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_mute() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioSource::get_mute");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mute(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AudioSource::set_mute");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_minDistance(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_minDistance");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxDistance(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AudioSource::set_maxDistance");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rolloffMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AudioSource::set_rolloffMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetOutputData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples, int channel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutputData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples, channel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SetSpatializerFloat(int index, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float))BNM::GetExternMethod("UnityEngine::AudioSource::SetSpatializerFloat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetAmbisonicDecoderFloat(int index, BNM::IL2CPP::Il2CppObject** $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::AudioSource::GetAmbisonicDecoderFloat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SetAmbisonicDecoderFloat(int index, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float))BNM::GetExternMethod("UnityEngine::AudioSource::SetAmbisonicDecoderFloat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, $value);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class SoundEmitter : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "SoundEmitter", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: OVR.EmitterChannel */
		template <typename T = int> T channel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.EmitterChannel */
		void set_channel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("channel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableSpatialization() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableSpatialization");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableSpatialization(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableSpatialization");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundEmitter/FadeState */
		template <typename T = int> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundEmitter/FadeState */
		void set_state(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundPriority */
		template <typename T = int> T priority() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("priority");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundPriority */
		void set_priority(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("priority");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPAudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T osp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("osp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPAudioSource */
		void set_osp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("osp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T endPlayTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endPlayTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_endPlayTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("endPlayTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lastParentTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastParentTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_lastParentTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastParentTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T defaultVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_defaultVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_defaultParent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T originalIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_originalIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("originalIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onFinished() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onFinished");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_onFinished(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onFinished");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Object> */
		template <typename T = void* /*GENERICTYPE*/> T onFinishedObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onFinishedObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Object> */
		void set_onFinishedObject(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onFinishedObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onFinishedParam() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onFinishedParam");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_onFinishedParam(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onFinishedParam");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playingSoundGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playingSoundGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundGroup */
		void set_playingSoundGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playingSoundGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_volume_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_volume", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_volume_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_volume", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_pitch_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pitch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pitch_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pitch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clip_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clip", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_clip_1(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clip", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_time_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_time", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_time_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_time", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_length_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_loop_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_loop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_loop_1(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_loop", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_mute_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mute", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mute_1(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mute", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.AudioVelocityUpdateMode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_velocityUpdateMode_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocityUpdateMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_velocityUpdateMode_1(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocityUpdateMode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPlaying_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPlaying", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPlayingSoundGroup_1(BNM::IL2CPP::Il2CppObject* soundGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayingSoundGroup", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](soundGroup);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOnFinished_2(BNM::IL2CPP::Il2CppObject* onFinished) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnFinished", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onFinished);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOnFinished_3(void* /*GENERICTYPE*/ onFinished, BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnFinished", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onFinished, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetChannel_1(int _channel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChannel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_channel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetDefaultParent_1(BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAudioMixer_1(BNM::IL2CPP::Il2CppObject* _mixer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAudioMixer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_mixer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPlaying_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPlaying", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Play_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pause_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pause", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetSampleTime_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSampleTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ParentTo_1(BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParentTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DetachFromParent_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachFromParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetParent_1(BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncTo_1(OVR::SoundEmitter* other, float fadeTime, float toVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncTo", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, fadeTime, toVolume);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedSyncTo_1(OVR::SoundEmitter* other, float fadeTime, float toVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayedSyncTo", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, fadeTime, toVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeTo_1(float fadeTime, float toVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fadeTime, toVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeIn_2(float fadeTime, float defaultVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeIn", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fadeTime, defaultVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeIn_3(float fadeTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeIn", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fadeTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeOut_1(float fadeTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeOut", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fadeTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeOutDelayed_1(float delayedSecs, float fadeTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeOutDelayed", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delayedSecs, fadeTime);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FadeSoundChannelTo_1(float fadeTime, float toVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeSoundChannelTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fadeTime, toVolume);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FadeSoundChannel_1(float delaySecs, float fadeTime, int fadeType, float defaultVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeSoundChannel", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delaySecs, fadeTime, fadeType, defaultVolume);
		}
		
	};
}

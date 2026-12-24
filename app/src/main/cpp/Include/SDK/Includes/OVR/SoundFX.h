#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class SoundFX : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "SoundFX", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundFXNext */
		template <typename T = int> T playback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundFXNext */
		void set_playback(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T volume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_volume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("volume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T pitchVariance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pitchVariance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_pitchVariance(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("pitchVariance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T falloffDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("falloffDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_falloffDistance(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("falloffDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioRolloffMode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T falloffCurve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("falloffCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioRolloffMode */
		void set_falloffCurve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("falloffCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T volumeFalloffCurve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volumeFalloffCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		void set_volumeFalloffCurve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("volumeFalloffCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T reverbZoneMix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverbZoneMix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		void set_reverbZoneMix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reverbZoneMix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T spread() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_spread(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("spread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T pctChanceToPlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pctChanceToPlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_pctChanceToPlay(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pctChanceToPlay");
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
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T delay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_delay(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("delay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T looping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("looping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_looping(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("looping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OSPProps */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ospProps() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ospProps");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OSPProps */
		void set_ospProps(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ospProps");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T soundClips() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip[] */
		void set_soundClips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("soundClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T visibilityToggle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visibilityToggle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_visibilityToggle(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("visibilityToggle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T soundGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundGroup */
		void set_soundGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("soundGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T playingIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playingIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_playingIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playingIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Length_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsValid_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.SoundGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Group_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Group", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Group_1(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Group", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_MaxFalloffDistSquared_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxFalloffDistSquared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_GroupVolumeOverride_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GroupVolumeOverride", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClip_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClip", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMixerGroup_1(BNM::IL2CPP::Il2CppObject* defaultMixerGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMixerGroup", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](defaultMixerGroup);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReachedGroupPlayLimit_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReachedGroupPlayLimit", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetClipLength_1(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipLength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPitch_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPitch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PlaySound_1(float delaySecs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySound", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delaySecs);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PlaySoundAt_1(BNM::Structures::Unity::Vector3 pos, float delaySecs, float volumeOverride, float pitchMultiplier) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySoundAt", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, delaySecs, volumeOverride, pitchMultiplier);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StopSound_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSound", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttachToParent_1(BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachToParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DetachFromParent_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachFromParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

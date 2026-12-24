#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class AudioManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "AudioManager", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T makePersistent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("makePersistent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_makePersistent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("makePersistent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableSpatializedAudio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableSpatializedAudio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableSpatializedAudio(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableSpatializedAudio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableSpatializedFastOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableSpatializedFastOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableSpatializedFastOverride(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableSpatializedFastOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioMixer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioMixer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixer */
		void set_audioMixer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioMixer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultMixerGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultMixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixerGroup */
		void set_defaultMixerGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultMixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T reservedMixerGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reservedMixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixerGroup */
		void set_reservedMixerGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reservedMixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceChatMixerGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceChatMixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixerGroup */
		void set_voiceChatMixerGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceChatMixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T verboseLogging() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verboseLogging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_verboseLogging(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("verboseLogging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxSoundEmitters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSoundEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxSoundEmitters(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxSoundEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T volumeSoundFX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volumeSoundFX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_volumeSoundFX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("volumeSoundFX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T soundFxFadeSecs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundFxFadeSecs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_soundFxFadeSecs(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("soundFxFadeSecs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T audioMinFallOffDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioMinFallOffDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_audioMinFallOffDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("audioMinFallOffDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T audioMaxFallOffDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioMaxFallOffDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_audioMaxFallOffDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("audioMaxFallOffDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundGroup[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T soundGroupings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundGroupings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundGroup[] */
		void set_soundGroupings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("soundGroupings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,OVR.SoundFX> */
		template <typename T = void* /*GENERICTYPE*/> T soundFXCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundFXCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,OVR.SoundFX> */
		void set_soundFXCache(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("soundFXCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.AudioManager */
		template <typename T = OVR::AudioManager*> static T theAudioManager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("theAudioManager");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.AudioManager */
		static void set_theAudioManager(OVR::AudioManager* value) {
			static BNM::Field<OVR::AudioManager*> __bnm__field__ = StaticClass().GetField("theAudioManager");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: FastList`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T names() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("names");
			return __bnm__field__();
		}
		/* @param value Orig Type: FastList`1<System.String> */
		static void set_names(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("names");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T defaultSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultSound");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_defaultSound(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("defaultSound");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundFX */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T nullSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullSound");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundFX */
		static void set_nullSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nullSound");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T hideWarnings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hideWarnings");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_hideWarnings(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hideWarnings");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T audioMaxFallOffDistanceSqr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioMaxFallOffDistanceSqr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_audioMaxFallOffDistanceSqr(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("audioMaxFallOffDistanceSqr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundEmitter[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T soundEmitters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundEmitter[] */
		void set_soundEmitters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("soundEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: FastList`1<OVR.SoundEmitter> */
		template <typename T = void* /*GENERICTYPE*/> T playingEmitters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playingEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: FastList`1<OVR.SoundEmitter> */
		void set_playingEmitters(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("playingEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: FastList`1<OVR.SoundEmitter> */
		template <typename T = void* /*GENERICTYPE*/> T nextFreeEmitters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextFreeEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: FastList`1<OVR.SoundEmitter> */
		void set_nextFreeEmitters(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nextFreeEmitters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.MixerSnapshot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentSnapshot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentSnapshot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.MixerSnapshot */
		void set_currentSnapshot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentSnapshot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T soundEmitterParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundEmitterParent");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		static void set_soundEmitterParent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("soundEmitterParent");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T staticListenerPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staticListenerPosition");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		static void set_staticListenerPosition(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("staticListenerPosition");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T showPlayingEmitterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showPlayingEmitterCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_showPlayingEmitterCount(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showPlayingEmitterCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T forceShowEmitterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forceShowEmitterCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_forceShowEmitterCount(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("forceShowEmitterCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T soundEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundEnabled");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_soundEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("soundEnabled");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T defaultReverbZoneMix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultReverbZoneMix");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		static void set_defaultReverbZoneMix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultReverbZoneMix");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableSpatialization_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableSpatialization", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVR.AudioManager */
		template <typename T = OVR::AudioManager*> static T get_Instance_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_NearFallOff_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NearFallOff", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_FarFallOff_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FarFallOff", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_EmitterGroup_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EmitterGroup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ReservedGroup_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReservedGroup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_VoipGroup_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoipGroup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RebuildSoundFXCache_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildSoundFXCache", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.SoundFX */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindSoundFX_1(BNM::Structures::Mono::String* name, bool rebuildCache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSoundFX", 2);
			return __bnm__method__(name, rebuildCache);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FindAudioManager_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAudioManager", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGameObject_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObject", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T NameMinusGroup_1(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NameMinusGroup", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetSoundFXNames_1(BNM::Structures::Mono::String* currentValue, BNM::IL2CPP::Il2CppObject** currentIdx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSoundFXNames", 2);
			return __bnm__method__(currentValue, currentIdx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_SoundEnabled_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SoundEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CalculateMaxEmittersSize_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateMaxEmittersSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ValidateEmitterIndex_1(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateEmitterIndex", 1);
			return __bnm__method__(index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeSoundSystem_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSoundSystem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFreeEmitters_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFreeEmitters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Fmt_1(int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fmt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T FmtFree_1(int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FmtFree", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPreSceneLoad_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreSceneLoad", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetFreeEmitters_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetFreeEmitters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FadeOutSoundChannel_1(int channel, float delaySecs, float fadeTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeOutSoundChannel", 3);
			return __bnm__method__(channel, delaySecs, fadeTime);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopSound_1(int idx, bool fadeOut, bool stopReserved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSound", 3);
			return __bnm__method__(idx, fadeOut, stopReserved);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FadeInSound_2(int idx, float fadeTime, float volume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeInSound", 3);
			return __bnm__method__(idx, fadeTime, volume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FadeInSound_3(int idx, float fadeTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeInSound", 2);
			return __bnm__method__(idx, fadeTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FadeOutSound_1(int idx, float fadeTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeOutSound", 2);
			return __bnm__method__(idx, fadeTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StopAllSounds_1(bool fadeOut, bool stopReserved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAllSounds", 2);
			return __bnm__method__(fadeOut, stopReserved);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MuteAllSounds_1(bool mute, bool muteReserved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MuteAllSounds", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mute, muteReserved);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnMuteAllSounds_1(bool unmute, bool unmuteReserved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnMuteAllSounds", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unmute, unmuteReserved);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetEmitterEndTime_1(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEmitterEndTime", 1);
			return __bnm__method__(idx);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SetEmitterTime_1(int idx, float time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEmitterTime", 2);
			return __bnm__method__(idx, time);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PlaySound_2(BNM::IL2CPP::Il2CppObject* clip, float volume, int src, float delay, float pitchVariance, bool loop) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySound", 6);
			return __bnm__method__(clip, volume, src, delay, pitchVariance, loop);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindFreeEmitter_1(int src, int priority) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFreeEmitter", 2);
			return __bnm__method__(src, priority);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PlaySound_3(BNM::IL2CPP::Il2CppObject* soundFX, int src, float delay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySound", 3);
			return __bnm__method__(soundFX, src, delay);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PlaySoundAt_2(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* soundFX, int src, float delay, float volumeOverride, float pitchMultiplier) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySoundAt", 6);
			return __bnm__method__(position, soundFX, src, delay, volumeOverride, pitchMultiplier);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PlayRandomSoundAt_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clips, float volume, int src, float delay, float pitch, bool loop) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayRandomSoundAt", 7);
			return __bnm__method__(position, clips, volume, src, delay, pitch, loop);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PlaySoundAt_3(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* clip, float volume, int src, float delay, float pitch, bool loop) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySoundAt", 7);
			return __bnm__method__(position, clip, volume, src, delay, pitch, loop);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetOnFinished_2(int emitterIdx, BNM::IL2CPP::Il2CppObject* onFinished) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnFinished", 2);
			return __bnm__method__(emitterIdx, onFinished);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetOnFinished_3(int emitterIdx, void* /*GENERICTYPE*/ onFinished, BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnFinished", 3);
			return __bnm__method__(emitterIdx, onFinished, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AttachSoundToParent_1(int idx, BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachSoundToParent", 2);
			return __bnm__method__(idx, parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DetachSoundFromParent_1(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachSoundFromParent", 1);
			return __bnm__method__(idx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DetachSoundsFromParent_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* emitters, bool stopSounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachSoundsFromParent", 2);
			return __bnm__method__(emitters, stopSounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetEmitterMixerGroup_1(int idx, BNM::IL2CPP::Il2CppObject* mixerGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEmitterMixerGroup", 2);
			return __bnm__method__(idx, mixerGroup);
		}
		/* @brief Orig Type: OVR.MixerSnapshot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetActiveSnapshot_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveSnapshot", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCurrentSnapshot_1(BNM::IL2CPP::Il2CppObject* mixerSnapshot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentSnapshot", 1);
			return __bnm__method__(mixerSnapshot);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BlendWithCurrentSnapshot_1(BNM::IL2CPP::Il2CppObject* blendSnapshot, float weight, float blendTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlendWithCurrentSnapshot", 3);
			return __bnm__method__(blendSnapshot, weight, blendTime);
		}
		
	};
}

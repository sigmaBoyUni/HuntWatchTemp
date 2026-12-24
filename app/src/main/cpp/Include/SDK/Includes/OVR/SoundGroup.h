#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class SoundGroup : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "SoundGroup", BNM::Image("Oculus.AudioManager.dll"));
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
		/* @brief Orig Type: OVR.SoundFX[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T soundList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundFX[] */
		void set_soundList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("soundList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mixerGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixerGroup */
		void set_mixerGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mixerGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxPlayingSounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxPlayingSounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxPlayingSounds(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxPlayingSounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.PreloadSounds */
		template <typename T = int> T preloadAudio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preloadAudio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.PreloadSounds */
		void set_preloadAudio(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("preloadAudio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T volumeOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volumeOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_volumeOverride(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("volumeOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T playingSoundCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playingSoundCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_playingSoundCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playingSoundCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T IncrementPlayCount_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncrementPlayCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DecrementPlayCount_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecrementPlayCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanPlaySound_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanPlaySound", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

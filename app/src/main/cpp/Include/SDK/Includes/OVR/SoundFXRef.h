#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class SoundFXRef : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "SoundFXRef", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T soundFXName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundFXName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_soundFXName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("soundFXName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T initialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_initialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.SoundFX */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T soundFXCached() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundFXCached");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundFX */
		void set_soundFXCached(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("soundFXCached");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVR.SoundFX */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_soundFX_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_soundFX", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_name_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_name_1(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_name", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClip_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClip", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetClipLength_1(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipLength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PlaySound_1(float delaySecs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySound", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delaySecs);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PlaySoundAt_1(BNM::Structures::Unity::Vector3 pos, float delaySecs, float volume, float pitchMultiplier) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySoundAt", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, delaySecs, volume, pitchMultiplier);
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

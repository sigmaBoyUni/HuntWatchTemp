#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MicInput : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MicInput", BNM::Image("Assembly-CSharp.dll"));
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
		template <typename T = int> static T kSampleCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kSampleCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kSampleCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kSampleCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kFrequency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kFrequency");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kFrequency(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kFrequency");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kRemapFromMin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kRemapFromMin");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kRemapFromMin(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kRemapFromMin");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kRemapFromMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kRemapFromMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kRemapFromMax(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kRemapFromMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MicInput */
		template <typename T = GlobalNamespace::MicInput*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: MicInput */
		static void set_instance(GlobalNamespace::MicInput* value) {
			static BNM::Field<GlobalNamespace::MicInput*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		static void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T $Loudness$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Loudness$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_$Loudness$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Loudness$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T $DeviceName$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DeviceName$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_$DeviceName$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$DeviceName$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_Loudness() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Loudness", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_Loudness(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Loudness", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_DeviceName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeviceName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_DeviceName(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeviceName", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationFocus(bool focus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartRecording() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopRecording() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

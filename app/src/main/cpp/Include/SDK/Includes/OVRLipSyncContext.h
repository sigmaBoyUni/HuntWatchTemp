#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncContext", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableKeyboardInput() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableKeyboardInput");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableKeyboardInput(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableKeyboardInput");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableTouchInput() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableTouchInput");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableTouchInput(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableTouchInput");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T audioLoopback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioLoopback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_audioLoopback(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("audioLoopback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T loopbackKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loopbackKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_loopbackKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("loopbackKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showVisemes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showVisemes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showVisemes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showVisemes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T debugVisemesKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugVisemesKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_debugVisemesKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("debugVisemesKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T skipAudioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipAudioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_skipAudioSource(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("skipAudioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T gain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_gain(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("gain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasDebugConsole() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasDebugConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasDebugConsole(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasDebugConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T debugLaughterKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugLaughterKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_debugLaughterKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("debugLaughterKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showLaughter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showLaughter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showLaughter(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showLaughter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T laughterScore() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("laughterScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_laughterScore(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("laughterScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HandleKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PreprocessAudioSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessAudioSamples", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PostprocessAudioSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostprocessAudioSamples", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessAudioSamplesRaw(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAudioSamplesRaw", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessAudioSamplesRaw_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAudioSamplesRaw", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessAudioSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAudioSamples", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAudioFilterRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioFilterRead", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugShowVisemesAndLaughter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugShowVisemesAndLaughter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ToggleAudioLoopback() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleAudioLoopback", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocalTouchEventCallback(int touchEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalTouchEventCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touchEvent);
		}
		
	};
}

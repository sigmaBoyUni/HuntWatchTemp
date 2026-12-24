#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AudioSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AudioSettings", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AudioSettings/AudioConfigurationChangeHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnAudioConfigurationChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioConfigurationChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSettings/AudioConfigurationChangeHandler */
		static void set_OnAudioConfigurationChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioConfigurationChanged");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnAudioSystemShuttingDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioSystemShuttingDown");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_OnAudioSystemShuttingDown(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioSystemShuttingDown");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnAudioSystemStartedUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioSystemStartedUp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_OnAudioSystemStartedUp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioSystemStartedUp");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.AudioSpeakerMode */
		template <typename T = int> static T GetSpeakerMode() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioSettings::GetSpeakerMode");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetSampleRate() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioSettings::GetSampleRate");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.AudioSpeakerMode */
		template <typename T = int> static T get_speakerMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_speakerMode", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T get_dspTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioSettings::get_dspTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_outputSampleRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_outputSampleRate", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetDSPBufferSize(BNM::IL2CPP::Il2CppObject** bufferLength, BNM::IL2CPP::Il2CppObject** numBuffers) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::AudioSettings::GetDSPBufferSize");
			return (T)__bnm__method__(bufferLength, numBuffers);
		}
		/* @brief Orig Type: UnityEngine.AudioConfiguration */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConfiguration() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfiguration", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_OnAudioConfigurationChanged(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnAudioConfigurationChanged", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_OnAudioConfigurationChanged(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnAudioConfigurationChanged", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnAudioConfigurationChanged(bool deviceWasChanged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnAudioConfigurationChanged", 1);
			return __bnm__method__(deviceWasChanged);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnAudioSystemShuttingDown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnAudioSystemShuttingDown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnAudioSystemStartedUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnAudioSystemStartedUp", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StartAudioOutput() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioSettings::StartAudioOutput");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopAudioOutput() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioSettings::StopAudioOutput");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetConfiguration_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::AudioSettings::GetConfiguration_Injected");
			return (T)__bnm__method__(ret);
		}
		
	};
}

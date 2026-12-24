#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Mobile

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Mobile", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T $muteState$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$muteState$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_$muteState$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$muteState$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T _stopAudioOutputOnMute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stopAudioOutputOnMute");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set__stopAudioOutputOnMute(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_stopAudioOutputOnMute");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T OnMuteStateChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnMuteStateChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Boolean> */
		static void set_OnMuteStateChanged(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnMuteStateChanged");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_muteState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_muteState", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_muteState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_muteState", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_stopAudioOutputOnMute() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stopAudioOutputOnMute", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnMuteStateChanged(bool mute) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnMuteStateChanged", 1);
			return __bnm__method__(mute);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InvokeIsStopAudioOutputOnMuteEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeIsStopAudioOutputOnMuteEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartAudioOutput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAudioOutput", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StopAudioOutput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAudioOutput", 0);
			return __bnm__method__();
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class AudioChangesHandler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "AudioChangesHandler", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.IAudioInChangeNotifier */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T photonMicChangeNotifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonMicChangeNotifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IAudioInChangeNotifier */
				void set_photonMicChangeNotifier(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonMicChangeNotifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioConfiguration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioConfiguration */
				void set_audioConfiguration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T recorder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder */
				void set_recorder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("recorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T StartWhenDeviceChange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StartWhenDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_StartWhenDeviceChange(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("StartWhenDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HandleDeviceChange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandleDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_HandleDeviceChange(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HandleDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HandleConfigChange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandleConfigChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_HandleConfigChange(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HandleConfigChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseNativePluginChangeNotifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseNativePluginChangeNotifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_UseNativePluginChangeNotifier(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseNativePluginChangeNotifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOnAudioConfigurationChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseOnAudioConfigurationChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_UseOnAudioConfigurationChanged(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseOnAudioConfigurationChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Android_AlwaysHandleDeviceChange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Android_AlwaysHandleDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Android_AlwaysHandleDeviceChange(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Android_AlwaysHandleDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T subscribedToSystemChangesPhoton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesPhoton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_subscribedToSystemChangesPhoton(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesPhoton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T subscribedToSystemChangesUnity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesUnity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_subscribedToSystemChangesUnity(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesUnity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDeviceChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SubscribeToSystemChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToSystemChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioConfigChanged(bool deviceWasChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioConfigChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceWasChanged);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsubscribeFromSystemChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeFromSystemChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

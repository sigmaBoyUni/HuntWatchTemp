#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class Speaker : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "Speaker", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.IAudioOut`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T audioOutput() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioOutput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IAudioOut`1<System.Single> */
				void set_audioOutput(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("audioOutput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.RemoteVoiceLink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T remoteVoiceLink() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("remoteVoiceLink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.RemoteVoiceLink */
				void set_remoteVoiceLink(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("remoteVoiceLink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T playbackOnlyWhenEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playbackOnlyWhenEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_playbackOnlyWhenEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("playbackOnlyWhenEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T playDelayMs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playDelayMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_playDelayMs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playDelayMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.PlaybackDelaySettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T playbackDelaySettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playbackDelaySettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.PlaybackDelaySettings */
				void set_playbackDelaySettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playbackDelaySettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T playbackExplicitlyStopped() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playbackExplicitlyStopped");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_playbackExplicitlyStopped(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("playbackExplicitlyStopped");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<Photon.Voice.IAudioOut`1<System.Single>> */
				template <typename T = void* /*GENERICTYPE*/> T CustomAudioOutFactory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomAudioOutFactory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<Photon.Voice.IAudioOut`1<System.Single>> */
				void set_CustomAudioOutFactory(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CustomAudioOutFactory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Photon.Voice.Unity.Speaker> */
				template <typename T = void* /*GENERICTYPE*/> T $OnRemoteVoiceRemoveAction$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnRemoteVoiceRemoveAction$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Photon.Voice.Unity.Speaker> */
				void set_$OnRemoteVoiceRemoveAction$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$OnRemoteVoiceRemoveAction$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Realtime.Player */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Actor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Actor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Realtime.Player */
				void set_$Actor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Actor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $PlaybackStarted$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PlaybackStarted$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$PlaybackStarted$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PlaybackStarted$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PlayDelayMs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayDelayMs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PlayDelayMs(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlayDelayMs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPlaying() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPlaying", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Lag() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Lag", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Action`1<Photon.Voice.Unity.Speaker> */
				template <typename T = void* /*GENERICTYPE*/> T get_OnRemoteVoiceRemoveAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnRemoteVoiceRemoveAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnRemoteVoiceRemoveAction(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnRemoteVoiceRemoveAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Realtime.Player */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Actor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Actor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Actor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Actor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsLinked() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLinked", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.Unity.RemoteVoiceLink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteVoiceLink() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteVoiceLink", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PlaybackOnlyWhenEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlaybackOnlyWhenEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PlaybackOnlyWhenEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlaybackOnlyWhenEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PlaybackStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlaybackStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PlaybackStarted(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlaybackStarted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PlaybackDelayMinSoft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlaybackDelayMinSoft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PlaybackDelayMaxSoft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlaybackDelayMaxSoft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PlaybackDelayMaxHard() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlaybackDelayMaxHard", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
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
				template <typename T = void> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Func`1<Photon.Voice.IAudioOut`1<System.Single>> */
				template <typename T = void* /*GENERICTYPE*/> T GetDefaultAudioOutFactory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultAudioOutFactory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnRemoteVoiceInfo(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoteVoiceInfo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRemoteVoiceRemove() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoteVoiceRemove", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioFrame(void* /*GENERICTYPE*/ frame) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioFrame", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T StartPlaying() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPlaying", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T StopPlaying(bool force) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopPlaying", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Service() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T StartPlayback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPlayback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T StopPlayback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopPlayback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RestartPlayback(bool reinit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestartPlayback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reinit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetPlaybackDelaySettings(BNM::IL2CPP::Il2CppObject* pdc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlaybackDelaySettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pdc);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetPlaybackDelaySettings_1(int low, int high, int max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlaybackDelaySettings", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](low, high, max);
				}
				
			};
		}
	}
}

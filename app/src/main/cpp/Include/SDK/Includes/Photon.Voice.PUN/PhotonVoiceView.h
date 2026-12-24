#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace PUN {
			class PhotonVoiceView : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.PUN", "PhotonVoiceView", BNM::Image("PhotonVoice.PUN.dll"));
				}
				
				/* @brief Orig Type: Photon.Pun.PhotonView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T photonView() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonView");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.PhotonView */
				void set_photonView(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonView");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T recorderInUse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recorderInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder */
				void set_recorderInUse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("recorderInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Speaker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T speakerInUse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("speakerInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Speaker */
				void set_speakerInUse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("speakerInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T onEnableCalledOnce() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onEnableCalledOnce");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_onEnableCalledOnce(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("onEnableCalledOnce");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoCreateRecorderIfNotFound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoCreateRecorderIfNotFound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoCreateRecorderIfNotFound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoCreateRecorderIfNotFound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UsePrimaryRecorder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UsePrimaryRecorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_UsePrimaryRecorder(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UsePrimaryRecorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupDebugSpeaker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetupDebugSpeaker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SetupDebugSpeaker(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SetupDebugSpeaker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsSpeaker$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsSpeaker$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsSpeaker$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsSpeaker$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsRecorder$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRecorder$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsRecorder$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRecorder$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Photon.Voice.Unity.Recorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RecorderInUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecorderInUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RecorderInUse(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RecorderInUse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Speaker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpeakerInUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpeakerInUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SpeakerInUse(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SpeakerInUse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSpeaker() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSpeaker", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsSpeaker(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsSpeaker", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSpeaking() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSpeaking", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsRecorder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRecorder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsRecorder(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRecorder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSpeakerLinked() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSpeakerLinked", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPhotonViewReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPhotonViewReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresSpeaker() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresSpeaker", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresRecorder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresRecorder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckLateLinking() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckLateLinking", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Setup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupRecorder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRecorder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupRecorder_1(BNM::IL2CPP::Il2CppObject* recorder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRecorder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recorder);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupSpeaker() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupSpeaker", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupSpeaker_1(BNM::IL2CPP::Il2CppObject* speaker) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupSpeaker", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupRecorderInUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRecorderInUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupSpeakerInUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupSpeakerInUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

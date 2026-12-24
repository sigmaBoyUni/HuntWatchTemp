#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace PUN {
			namespace UtilityScripts {
				class VoiceDebugScript : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.PUN.UtilityScripts", "VoiceDebugScript", BNM::Image("PhotonVoice.PUN.dll"));
					}
					
					/* @brief Orig Type: Photon.Voice.PUN.PhotonVoiceView */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T photonVoiceView() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonVoiceView");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.PUN.PhotonVoiceView */
					void set_photonVoiceView(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonVoiceView");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ForceRecordingAndTransmission() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForceRecordingAndTransmission");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_ForceRecordingAndTransmission(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ForceRecordingAndTransmission");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T TestAudioClip() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TestAudioClip");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_TestAudioClip(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TestAudioClip");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TestUsingAudioClip() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TestUsingAudioClip");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_TestUsingAudioClip(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TestUsingAudioClip");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T DisableVad() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableVad");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_DisableVad(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableVad");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IncreaseLogLevels() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IncreaseLogLevels");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_IncreaseLogLevels(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IncreaseLogLevels");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T LocalDebug() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LocalDebug");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_LocalDebug(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LocalDebug");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CantHearYou() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CantHearYou", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CantHearYou_1(BNM::Structures::Mono::String* roomName, BNM::Structures::Mono::String* serverIp, BNM::Structures::Mono::String* appVersion, BNM::IL2CPP::Il2CppObject* photonMessageInfo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CantHearYou", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomName, serverIp, appVersion, photonMessageInfo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reply(BNM::Structures::Mono::String* why, BNM::IL2CPP::Il2CppObject* player) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reply", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](why, player);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HeresWhy(BNM::Structures::Mono::String* why, BNM::IL2CPP::Il2CppObject* photonMessageInfo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HeresWhy", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](why, photonMessageInfo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MaxLogs() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxLogs", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

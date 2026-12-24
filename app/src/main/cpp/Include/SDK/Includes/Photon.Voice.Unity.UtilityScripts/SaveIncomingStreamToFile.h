#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class SaveIncomingStreamToFile : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "SaveIncomingStreamToFile", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: Photon.Voice.Unity.VoiceConnection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceConnection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceConnection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.Unity.VoiceConnection */
					void set_voiceConnection(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceConnection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T muteLocalSpeaker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("muteLocalSpeaker");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_muteLocalSpeaker(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("muteLocalSpeaker");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSpeakerLinked(BNM::IL2CPP::Il2CppObject* speaker) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpeakerLinked", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRemoteVoiceAdded(BNM::IL2CPP::Il2CppObject* remoteVoiceLink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoteVoiceAdded", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteVoiceLink);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetFilePath(BNM::IL2CPP::Il2CppObject* remoteVoiceLink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFilePath", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteVoiceLink);
					}
					
				};
			}
		}
	}
}

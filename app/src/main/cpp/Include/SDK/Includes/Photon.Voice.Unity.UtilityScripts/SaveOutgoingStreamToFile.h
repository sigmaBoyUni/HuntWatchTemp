#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class SaveOutgoingStreamToFile : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "SaveOutgoingStreamToFile", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: CSCore.Codecs.WAV.WaveWriter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T wavWriter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wavWriter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: CSCore.Codecs.WAV.WaveWriter */
					void set_wavWriter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wavWriter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PhotonVoiceCreated(BNM::IL2CPP::Il2CppObject* photonVoiceCreatedParams) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonVoiceCreated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](photonVoiceCreatedParams);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetFilePath() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFilePath", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PhotonVoiceRemoved() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonVoiceRemoved", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

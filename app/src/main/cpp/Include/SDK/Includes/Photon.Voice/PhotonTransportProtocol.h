#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class PhotonTransportProtocol : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "PhotonTransportProtocol", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.VoiceClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceClient() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceClient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.VoiceClient */
			void set_voiceClient(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceClient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.ILogger */
			void set_logger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buildVoicesInfo(void* /*GENERICTYPE*/ voicesToSend, bool logInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("buildVoicesInfo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voicesToSend, logInfo);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buildVoiceRemoveMessage(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("buildVoiceRemoveMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buildFrameMessage(BNM::Types::byte voiceId, BNM::Types::byte evNumber, void* /*GENERICTYPE*/ data, BNM::Types::byte flags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("buildFrameMessage", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceId, evNumber, data, flags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onVoiceEvent(BNM::IL2CPP::Il2CppObject* content0, int channelId, int playerId, bool isLocalPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onVoiceEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content0, channelId, playerId, isLocalPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onVoiceInfo(int channelId, int playerId, BNM::IL2CPP::Il2CppObject* payload) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onVoiceInfo", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, payload);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onVoiceRemove(int channelId, int playerId, BNM::IL2CPP::Il2CppObject* payload) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onVoiceRemove", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, payload);
			}
			/* @brief Orig Type: Photon.Voice.VoiceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T createVoiceInfoFromEventPayload(void* /*GENERICTYPE*/ h) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createVoiceInfoFromEventPayload", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](h);
			}
			
		};
	}
}

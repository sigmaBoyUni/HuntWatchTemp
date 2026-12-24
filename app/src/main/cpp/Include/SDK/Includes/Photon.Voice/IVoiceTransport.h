#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IVoiceTransport
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IVoiceTransport", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsChannelJoined(int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsChannelJoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendVoicesInfo(void* /*GENERICTYPE*/ voices, int channelId, int targetPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendVoicesInfo", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voices, channelId, targetPlayerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendVoiceRemove(BNM::IL2CPP::Il2CppObject* voice, int channelId, int targetPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendVoiceRemove", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voice, channelId, targetPlayerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendFrame(void* /*GENERICTYPE*/ data, BNM::Types::byte flags, BNM::Types::byte evNumber, BNM::Types::byte voiceId, int channelId, int targetPlayerId, bool reliable, BNM::IL2CPP::Il2CppObject* localVoice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFrame", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, flags, evNumber, voiceId, channelId, targetPlayerId, reliable, localVoice);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ChannelIdStr(int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChannelIdStr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T PlayerIdStr(int playerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayerIdStr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerId);
			}
			
		};
	}
}

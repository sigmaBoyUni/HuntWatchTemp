#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LoadBalancingTransport2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LoadBalancingTransport2", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATA_OFFSET() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATA_OFFSET");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATA_OFFSET(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATA_OFFSET");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendFrame(void* /*GENERICTYPE*/ data, BNM::Types::byte flags, BNM::Types::byte evNumber, BNM::Types::byte voiceId, int channelId, int targetPlayerId, bool reliable, BNM::IL2CPP::Il2CppObject* localVoice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFrame", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, flags, evNumber, voiceId, channelId, targetPlayerId, reliable, localVoice);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onEventActionVoiceClient(BNM::IL2CPP::Il2CppObject* ev) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onEventActionVoiceClient", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ev);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onVoiceFrameEvent(BNM::IL2CPP::Il2CppObject* content0, int channelId, int playerId, int localPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onVoiceFrameEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content0, channelId, playerId, localPlayerId);
			}
			
		};
	}
}

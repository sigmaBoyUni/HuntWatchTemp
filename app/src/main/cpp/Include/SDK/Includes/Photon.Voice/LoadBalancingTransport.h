#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LoadBalancingTransport : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LoadBalancingTransport", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T VOICE_CHANNEL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VOICE_CHANNEL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_VOICE_CHANNEL(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VOICE_CHANNEL");
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: Photon.Voice.PhotonTransportProtocol */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T protocol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("protocol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.PhotonTransportProtocol */
			void set_protocol(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("protocol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Voice.VoiceClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceClient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceClient", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogError(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogWarning(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogInfo(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInfo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogDebug(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogDebug", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T photonChannelForCodec(int c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("photonChannelForCodec", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsChannelJoined(int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsChannelJoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ChangeAudioGroups(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupsToRemove, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupsToAdd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeAudioGroups", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupsToRemove, groupsToAdd);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_GlobalAudioGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalAudioGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GlobalAudioGroup(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlobalAudioGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_GlobalInterestGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalInterestGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GlobalInterestGroup(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlobalInterestGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onEventActionVoiceClient(BNM::IL2CPP::Il2CppObject* ev) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onEventActionVoiceClient", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ev);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onStateChangeVoiceClient(int fromState, int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStateChangeVoiceClient", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromState, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

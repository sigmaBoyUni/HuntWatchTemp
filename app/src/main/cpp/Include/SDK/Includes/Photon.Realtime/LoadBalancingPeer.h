#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class LoadBalancingPeer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "LoadBalancingPeer", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: ExitGames.Client.Photon.Pool`1<ExitGames.Client.Photon.ParameterDictionary> */
			template <typename T = void* /*GENERICTYPE*/> T paramDictionaryPool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paramDictionaryPool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Pool`1<ExitGames.Client.Photon.ParameterDictionary> */
			void set_paramDictionaryPool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("paramDictionaryPool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T get_PingImplementation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PingImplementation", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_PingImplementation(BNM::MonoType* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PingImplementation", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ConfigUnitySockets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigUnitySockets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpGetRegions(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpGetRegions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinLobby(BNM::IL2CPP::Il2CppObject* lobby) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinLobby", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lobby);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpLeaveLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpLeaveLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RoomOptionsToOpParameters(void* /*GENERICTYPE*/ op, BNM::IL2CPP::Il2CppObject* roomOptions, bool usePropertiesKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoomOptionsToOpParameters", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op, roomOptions, usePropertiesKey);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpCreateRoom(BNM::IL2CPP::Il2CppObject* opParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpCreateRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinRoom(BNM::IL2CPP::Il2CppObject* opParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinRandomRoom(BNM::IL2CPP::Il2CppObject* opJoinRandomRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinRandomRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opJoinRandomRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinRandomOrCreateRoom(BNM::IL2CPP::Il2CppObject* opJoinRandomRoomParams, BNM::IL2CPP::Il2CppObject* createRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinRandomOrCreateRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opJoinRandomRoomParams, createRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpLeaveRoom(bool becomeInactive, bool sendAuthCookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpLeaveRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](becomeInactive, sendAuthCookie);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpGetGameList(BNM::IL2CPP::Il2CppObject* lobby, BNM::Structures::Mono::String* queryData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpGetGameList", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lobby, queryData);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpFindFriends(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* friendsToFind, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpFindFriends", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendsToFind, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetCustomPropertiesOfActor(int actorNr, BNM::IL2CPP::Il2CppObject* actorProperties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetCustomPropertiesOfActor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorNr, actorProperties);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetPropertiesOfActor(int actorNr, BNM::IL2CPP::Il2CppObject* actorProperties, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webflags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetPropertiesOfActor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorNr, actorProperties, expectedProperties, webflags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetPropertyOfRoom(BNM::Types::byte propCode, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetPropertyOfRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propCode, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetCustomPropertiesOfRoom(BNM::IL2CPP::Il2CppObject* gameProperties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetCustomPropertiesOfRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameProperties);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetPropertiesOfRoom(BNM::IL2CPP::Il2CppObject* gameProperties, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webflags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetPropertiesOfRoom", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameProperties, expectedProperties, webflags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpAuthenticate(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appVersion, BNM::IL2CPP::Il2CppObject* authValues, BNM::Structures::Mono::String* regionCode, bool getLobbyStatistics) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpAuthenticate", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, appVersion, authValues, regionCode, getLobbyStatistics);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpAuthenticateOnce(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appVersion, BNM::IL2CPP::Il2CppObject* authValues, BNM::Structures::Mono::String* regionCode, int encryptionMode, BNM::Types::byte expectedProtocol) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpAuthenticateOnce", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, appVersion, authValues, regionCode, encryptionMode, expectedProtocol);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpChangeGroups(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupsToRemove, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupsToAdd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpChangeGroups", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupsToRemove, groupsToAdd);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpRaiseEvent(BNM::Types::byte eventCode, BNM::IL2CPP::Il2CppObject* customEventContent, BNM::IL2CPP::Il2CppObject* raiseEventOptions, BNM::IL2CPP::Il2CppObject* sendOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpRaiseEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventCode, customEventContent, raiseEventOptions, sendOptions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSettings(bool receiveLobbyStats) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiveLobbyStats);
			}
			
		};
	}
}

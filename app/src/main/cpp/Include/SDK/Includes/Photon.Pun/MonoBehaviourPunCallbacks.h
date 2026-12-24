#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class MonoBehaviourPunCallbacks : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "MonoBehaviourPunCallbacks", BNM::Image("PhotonUnityNetworking.dll"));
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
			template <typename T = void> T OnConnected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLeftRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMasterClientSwitched(BNM::IL2CPP::Il2CppObject* newMasterClient) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMasterClientSwitched", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMasterClient);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreatedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinedLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLeftLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisconnected(int cause) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRegionListReceived(BNM::IL2CPP::Il2CppObject* regionHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegionListReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regionHandler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRoomListUpdate(void* /*GENERICTYPE*/ roomList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomListUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerEnteredRoom(BNM::IL2CPP::Il2CppObject* newPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerEnteredRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerLeftRoom(BNM::IL2CPP::Il2CppObject* otherPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerLeftRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnectedToMaster() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectedToMaster", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRoomPropertiesUpdate(BNM::IL2CPP::Il2CppObject* propertiesThatChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomPropertiesUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesThatChanged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerPropertiesUpdate(BNM::IL2CPP::Il2CppObject* targetPlayer, BNM::IL2CPP::Il2CppObject* changedProps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerPropertiesUpdate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPlayer, changedProps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFriendListUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomAuthenticationResponse(void* /*GENERICTYPE*/ data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomAuthenticationResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomAuthenticationFailed(BNM::Structures::Mono::String* debugMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomAuthenticationFailed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](debugMessage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnWebRpcResponse(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebRpcResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLobbyStatisticsUpdate(void* /*GENERICTYPE*/ lobbyStatistics) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLobbyStatisticsUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lobbyStatistics);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnErrorInfo(BNM::IL2CPP::Il2CppObject* errorInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnErrorInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorInfo);
			}
			
		};
	}
}

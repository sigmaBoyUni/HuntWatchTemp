#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class ConnectAndJoin : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "ConnectAndJoin", BNM::Image("PhotonVoice.dll"));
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
					template <typename T = bool> T RandomRoom() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RandomRoom");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_RandomRoom(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RandomRoom");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T autoConnect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoConnect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_autoConnect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoConnect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T autoTransmit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoTransmit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_autoTransmit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoTransmit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T publishUserId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("publishUserId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_publishUserId(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("publishUserId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T RoomName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_RoomName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RoomName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Photon.Realtime.EnterRoomParams */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T enterRoomParams() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enterRoomParams");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Realtime.EnterRoomParams */
					void set_enterRoomParams(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("enterRoomParams");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsConnected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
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
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ConnectNow() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectNow", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnCreatedRoom() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedRoom", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFriendListUpdate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnJoinedRoom() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRoomFailed", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLeftRoom() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnConnected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnConnectedToMaster() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectedToMaster", 0);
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
					template <typename T = void> T OnCustomAuthenticationResponse(void* /*GENERICTYPE*/ data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomAuthenticationResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnCustomAuthenticationFailed(BNM::Structures::Mono::String* debugMessage) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomAuthenticationFailed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](debugMessage);
					}
					
				};
			}
		}
	}
}

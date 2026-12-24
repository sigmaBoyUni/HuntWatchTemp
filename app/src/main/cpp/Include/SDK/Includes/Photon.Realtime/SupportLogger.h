#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class SupportLogger : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "SupportLogger", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T LogTrafficStats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LogTrafficStats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_LogTrafficStats(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LogTrafficStats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T loggedStillOfflineMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loggedStillOfflineMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_loggedStillOfflineMessage(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("loggedStillOfflineMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T client() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingClient */
			void set_client(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Stopwatch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T startStopwatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startStopwatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Stopwatch */
			void set_startStopwatch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startStopwatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T initialOnApplicationPauseSkipped() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialOnApplicationPauseSkipped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_initialOnApplicationPauseSkipped(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialOnApplicationPauseSkipped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T pingMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pingMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_pingMax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pingMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T pingMin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pingMin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_pingMin(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pingMin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Client() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Client", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Client(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Client", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationPause(bool pause) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationPause", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pause);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartLogStats() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartLogStats", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopLogStats() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopLogStats", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartTrackValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTrackValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopTrackValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTrackValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetFormattedTimestamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormattedTimestamp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TrackValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogStats() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogStats", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogBasics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogBasics", 0);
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
			template <typename T = void> T OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFriendListUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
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
			template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreatedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLeftRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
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
			template <typename T = void> T OnMasterClientSwitched(BNM::IL2CPP::Il2CppObject* newMasterClient) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMasterClientSwitched", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMasterClient);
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

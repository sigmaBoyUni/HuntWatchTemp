#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class OperationCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "OperationCode", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ExchangeKeysForEncryption() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExchangeKeysForEncryption");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ExchangeKeysForEncryption(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExchangeKeysForEncryption");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Join() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Join");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Join(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Join");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AuthenticateOnce() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AuthenticateOnce");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AuthenticateOnce(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AuthenticateOnce");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Authenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Authenticate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Authenticate(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Authenticate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T JoinLobby() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinLobby");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_JoinLobby(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("JoinLobby");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T LeaveLobby() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeaveLobby");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_LeaveLobby(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("LeaveLobby");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CreateGame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreateGame");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CreateGame(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CreateGame");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T JoinGame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinGame");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_JoinGame(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("JoinGame");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T JoinRandomGame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinRandomGame");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_JoinRandomGame(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("JoinRandomGame");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Leave() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Leave");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Leave(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Leave");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T RaiseEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RaiseEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_RaiseEvent(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("RaiseEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SetProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SetProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SetProperties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GetProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GetProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GetProperties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ChangeGroups() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChangeGroups");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ChangeGroups(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChangeGroups");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FindFriends() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FindFriends");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FindFriends(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FindFriends");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GetLobbyStats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetLobbyStats");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GetLobbyStats(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GetLobbyStats");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GetRegions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetRegions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GetRegions(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GetRegions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WebRpc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebRpc");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_WebRpc(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("WebRpc");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ServerSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerSettings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ServerSettings(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ServerSettings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GetGameList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetGameList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GetGameList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GetGameList");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

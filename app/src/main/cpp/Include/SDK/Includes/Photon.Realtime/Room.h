#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class Room : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "Room", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $LoadBalancingClient$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LoadBalancingClient$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingClient */
			void set_$LoadBalancingClient$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LoadBalancingClient$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isOffline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isOffline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isOffline(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isOffline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Photon.Realtime.Player> */
			template <typename T = void* /*GENERICTYPE*/> T players() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("players");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Photon.Realtime.Player> */
			void set_players(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("players");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $BroadcastPropertiesChangeToAll$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BroadcastPropertiesChangeToAll$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$BroadcastPropertiesChangeToAll$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$BroadcastPropertiesChangeToAll$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $SuppressRoomEvents$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SuppressRoomEvents$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$SuppressRoomEvents$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SuppressRoomEvents$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $SuppressPlayerInfo$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SuppressPlayerInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$SuppressPlayerInfo$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SuppressPlayerInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $PublishUserId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PublishUserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$PublishUserId$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PublishUserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $DeleteNullProperties$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DeleteNullProperties$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$DeleteNullProperties$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DeleteNullProperties$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LoadBalancingClient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoadBalancingClient", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LoadBalancingClient(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoadBalancingClient", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOffline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOffline", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsOffline(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsOffline", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOpen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOpen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsOpen(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsOpen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsVisible(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsVisible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_MaxPlayers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxPlayers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxPlayers(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxPlayers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_PlayerCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayerCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Photon.Realtime.Player> */
			template <typename T = void* /*GENERICTYPE*/> T get_Players() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Players", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Players(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Players", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ExpectedUsers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExpectedUsers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PlayerTtl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayerTtl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PlayerTtl(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlayerTtl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_EmptyRoomTtl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EmptyRoomTtl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EmptyRoomTtl(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EmptyRoomTtl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MasterClientId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MasterClientId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PropertiesListedInLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertiesListedInLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PropertiesListedInLobby(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PropertiesListedInLobby", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AutoCleanUp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutoCleanUp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_BroadcastPropertiesChangeToAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BroadcastPropertiesChangeToAll", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BroadcastPropertiesChangeToAll(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BroadcastPropertiesChangeToAll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SuppressRoomEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SuppressRoomEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SuppressRoomEvents(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SuppressRoomEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SuppressPlayerInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SuppressPlayerInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SuppressPlayerInfo(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SuppressPlayerInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PublishUserId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublishUserId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PublishUserId(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PublishUserId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DeleteNullProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeleteNullProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DeleteNullProperties(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeleteNullProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCacheRoomFlags(int roomFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCacheRoomFlags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomFlags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCacheProperties(BNM::IL2CPP::Il2CppObject* propertiesToCache) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCacheProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesToCache);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetCustomProperties(BNM::IL2CPP::Il2CppObject* propertiesToSet, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCustomProperties", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesToSet, expectedProperties, webFlags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetPropertiesListedInLobby(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lobbyProps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropertiesListedInLobby", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lobbyProps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemovePlayer(BNM::IL2CPP::Il2CppObject* player) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePlayer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemovePlayer_1(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePlayer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetMasterClient(BNM::IL2CPP::Il2CppObject* masterClientPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMasterClient", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](masterClientPlayer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddPlayer(BNM::IL2CPP::Il2CppObject* player) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPlayer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StorePlayer(BNM::IL2CPP::Il2CppObject* player) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StorePlayer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPlayer(int id, bool findMaster) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, findMaster);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ClearExpectedUsers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearExpectedUsers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetExpectedUsers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newExpectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExpectedUsers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newExpectedUsers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetExpectedUsers_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newExpectedUsers, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* oldExpectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExpectedUsers", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newExpectedUsers, oldExpectedUsers);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToStringFull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

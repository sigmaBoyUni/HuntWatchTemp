#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PhotonTeamsManager : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PhotonTeamsManager", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.UtilityScripts.PhotonTeam> */
				template <typename T = void* /*GENERICTYPE*/> T teamsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("teamsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.UtilityScripts.PhotonTeam> */
				void set_teamsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("teamsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,Photon.Pun.UtilityScripts.PhotonTeam> */
				template <typename T = void* /*GENERICTYPE*/> T teamsByCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("teamsByCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,Photon.Pun.UtilityScripts.PhotonTeam> */
				void set_teamsByCode(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("teamsByCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Photon.Pun.UtilityScripts.PhotonTeam> */
				template <typename T = void* /*GENERICTYPE*/> T teamsByName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("teamsByName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Photon.Pun.UtilityScripts.PhotonTeam> */
				void set_teamsByName(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("teamsByName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.Collections.Generic.HashSet`1<Photon.Realtime.Player>> */
				template <typename T = void* /*GENERICTYPE*/> T playersPerTeam() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playersPerTeam");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.Collections.Generic.HashSet`1<Photon.Realtime.Player>> */
				void set_playersPerTeam(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("playersPerTeam");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TeamPlayerProp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeamPlayerProp");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TeamPlayerProp(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TeamPlayerProp");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<Photon.Realtime.Player,Photon.Pun.UtilityScripts.PhotonTeam> */
				template <typename T = void* /*GENERICTYPE*/> static T PlayerJoinedTeam() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerJoinedTeam");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<Photon.Realtime.Player,Photon.Pun.UtilityScripts.PhotonTeam> */
				static void set_PlayerJoinedTeam(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PlayerJoinedTeam");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<Photon.Realtime.Player,Photon.Pun.UtilityScripts.PhotonTeam> */
				template <typename T = void* /*GENERICTYPE*/> static T PlayerLeftTeam() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerLeftTeam");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<Photon.Realtime.Player,Photon.Pun.UtilityScripts.PhotonTeam> */
				static void set_PlayerLeftTeam(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PlayerLeftTeam");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PhotonTeamsManager */
				template <typename T = Photon::Pun::UtilityScripts::PhotonTeamsManager*> static T instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.PhotonTeamsManager */
				static void set_instance(Photon::Pun::UtilityScripts::PhotonTeamsManager* value) {
					static BNM::Field<Photon::Pun::UtilityScripts::PhotonTeamsManager*> __bnm__field__ = StaticClass().GetField("instance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_PlayerJoinedTeam(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PlayerJoinedTeam", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_PlayerJoinedTeam(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PlayerJoinedTeam", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_PlayerLeftTeam(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PlayerLeftTeam", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_PlayerLeftTeam(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PlayerLeftTeam", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PhotonTeamsManager */
				template <typename T = Photon::Pun::UtilityScripts::PhotonTeamsManager*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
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
				template <typename T = void> T Init() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnJoinedRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnJoinedRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnLeftRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnLeftRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IInRoomCallbacks_OnPlayerPropertiesUpdate(BNM::IL2CPP::Il2CppObject* targetPlayer, BNM::IL2CPP::Il2CppObject* changedProps) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IInRoomCallbacks.OnPlayerPropertiesUpdate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPlayer, changedProps);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom(BNM::IL2CPP::Il2CppObject* otherPlayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IInRoomCallbacks.OnPlayerLeftRoom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPlayer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom(BNM::IL2CPP::Il2CppObject* newPlayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IInRoomCallbacks.OnPlayerEnteredRoom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPlayer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTeams() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTeams", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearTeams() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTeams", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetTeamByCode(BNM::Types::byte code, BNM::IL2CPP::Il2CppObject** team) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamByCode", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, team);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetTeamByName(BNM::Structures::Mono::String* teamName, BNM::IL2CPP::Il2CppObject** team) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamByName", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](teamName, team);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PhotonTeam[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAvailableTeams() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAvailableTeams", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetTeamMembers(BNM::Types::byte code, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** members) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamMembers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, members);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetTeamMembers_1(BNM::Structures::Mono::String* teamName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** members) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamMembers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](teamName, members);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetTeamMembers_2(BNM::IL2CPP::Il2CppObject* team, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** members) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamMembers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](team, members);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetTeamMatesOfPlayer(BNM::IL2CPP::Il2CppObject* player, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** teamMates) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamMatesOfPlayer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player, teamMates);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetTeamMembersCount(BNM::Types::byte code) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTeamMembersCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetTeamMembersCount_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTeamMembersCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetTeamMembersCount_2(BNM::IL2CPP::Il2CppObject* team) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTeamMembersCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](team);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnFriendListUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnCreatedRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnCreatedRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnCreateRoomFailed", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnJoinRoomFailed", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IMatchmakingCallbacks_OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IMatchmakingCallbacks.OnJoinRandomFailed", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IInRoomCallbacks_OnRoomPropertiesUpdate(BNM::IL2CPP::Il2CppObject* propertiesThatChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IInRoomCallbacks.OnRoomPropertiesUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesThatChanged);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Photon_Realtime_IInRoomCallbacks_OnMasterClientSwitched(BNM::IL2CPP::Il2CppObject* newMasterClient) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Realtime.IInRoomCallbacks.OnMasterClientSwitched", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMasterClient);
				}
				
			};
		}
	}
}

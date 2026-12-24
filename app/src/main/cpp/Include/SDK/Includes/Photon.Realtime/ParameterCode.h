#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class ParameterCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "ParameterCode", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SuppressRoomEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SuppressRoomEvents");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SuppressRoomEvents(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SuppressRoomEvents");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EmptyRoomTTL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyRoomTTL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EmptyRoomTTL(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EmptyRoomTTL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PlayerTTL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerTTL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PlayerTTL(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PlayerTTL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EventForward() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventForward");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EventForward(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EventForward");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IsComingBack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsComingBack");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_IsComingBack(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("IsComingBack");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IsInactive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsInactive");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_IsInactive(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("IsInactive");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CheckUserOnJoin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CheckUserOnJoin");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CheckUserOnJoin(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CheckUserOnJoin");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ExpectedValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedValues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ExpectedValues(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExpectedValues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Address() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Address");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Address(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Address");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PeerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PeerCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PeerCount(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PeerCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GameCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GameCount(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GameCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MasterPeerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MasterPeerCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MasterPeerCount(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MasterPeerCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UserId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UserId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UserId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ApplicationId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApplicationId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ApplicationId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ApplicationId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Position() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Position");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Position(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Position");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MatchMakingType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MatchMakingType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MatchMakingType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MatchMakingType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GameList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GameList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GameList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Token() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Token");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Token(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Token");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AppVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AppVersion(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AppVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AzureNodeInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AzureNodeInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AzureNodeInfo(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AzureNodeInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AzureLocalNodeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AzureLocalNodeId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AzureLocalNodeId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AzureLocalNodeId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AzureMasterNodeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AzureMasterNodeId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AzureMasterNodeId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AzureMasterNodeId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T RoomName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_RoomName(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("RoomName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Broadcast() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Broadcast");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Broadcast(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Broadcast");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ActorList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActorList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ActorList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ActorList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ActorNr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActorNr");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ActorNr(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ActorNr");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PlayerProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PlayerProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PlayerProperties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CustomEventContent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomEventContent");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CustomEventContent(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CustomEventContent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Data");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Data(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Data");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Code() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Code");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Code(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Code");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GameProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GameProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GameProperties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Properties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Properties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Properties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Properties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T TargetActorNr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetActorNr");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_TargetActorNr(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("TargetActorNr");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ReceiverGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReceiverGroup");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ReceiverGroup(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ReceiverGroup");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Cache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Cache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Cache(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Cache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CleanupCacheOnLeave() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CleanupCacheOnLeave");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CleanupCacheOnLeave(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CleanupCacheOnLeave");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Group() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Group");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Group(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Group");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Remove() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Remove");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Remove(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Remove");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PublishUserId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PublishUserId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PublishUserId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PublishUserId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Add() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Add");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Add(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Add");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Info");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Info(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Info");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ClientAuthenticationType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientAuthenticationType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ClientAuthenticationType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientAuthenticationType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ClientAuthenticationParams() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientAuthenticationParams");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ClientAuthenticationParams(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientAuthenticationParams");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T JoinMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_JoinMode(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("JoinMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ClientAuthenticationData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientAuthenticationData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ClientAuthenticationData(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientAuthenticationData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MasterClientId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MasterClientId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MasterClientId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MasterClientId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FindFriendsRequestList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FindFriendsRequestList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FindFriendsRequestList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FindFriendsRequestList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FindFriendsOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FindFriendsOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FindFriendsOptions(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FindFriendsOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FindFriendsResponseOnlineList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FindFriendsResponseOnlineList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FindFriendsResponseOnlineList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FindFriendsResponseOnlineList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FindFriendsResponseRoomIdList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FindFriendsResponseRoomIdList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FindFriendsResponseRoomIdList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FindFriendsResponseRoomIdList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T LobbyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbyName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_LobbyName(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("LobbyName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T LobbyType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbyType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_LobbyType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("LobbyType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T LobbyStats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbyStats");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_LobbyStats(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("LobbyStats");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Region() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Region");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Region(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Region");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UriPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UriPath(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UriPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WebRpcParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebRpcParameters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_WebRpcParameters(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("WebRpcParameters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WebRpcReturnCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebRpcReturnCode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_WebRpcReturnCode(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("WebRpcReturnCode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WebRpcReturnMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebRpcReturnMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_WebRpcReturnMessage(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("WebRpcReturnMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CacheSliceIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CacheSliceIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CacheSliceIndex(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CacheSliceIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Plugins() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Plugins");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Plugins(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Plugins");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T NickName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NickName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_NickName(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("NickName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PluginName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PluginName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PluginName(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PluginName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PluginVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PluginVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PluginVersion(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PluginVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Cluster() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Cluster");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Cluster(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Cluster");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ExpectedProtocol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedProtocol");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ExpectedProtocol(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExpectedProtocol");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CustomInitData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomInitData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CustomInitData(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CustomInitData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EncryptionMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EncryptionMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EncryptionMode(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EncryptionMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EncryptionData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EncryptionData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EncryptionData(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EncryptionData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T RoomOptionFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomOptionFlags");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_RoomOptionFlags(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("RoomOptionFlags");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServer

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServer", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetProduct(BNM::Structures::Mono::String* pszProduct) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProduct", 1);
			return __bnm__method__(pszProduct);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGameDescription(BNM::Structures::Mono::String* pszGameDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameDescription", 1);
			return __bnm__method__(pszGameDescription);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetModDir(BNM::Structures::Mono::String* pszModDir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetModDir", 1);
			return __bnm__method__(pszModDir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDedicatedServer(bool bDedicated) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDedicatedServer", 1);
			return __bnm__method__(bDedicated);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogOn(BNM::Structures::Mono::String* pszToken) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogOn", 1);
			return __bnm__method__(pszToken);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogOnAnonymous() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogOnAnonymous", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogOff() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogOff", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BLoggedOn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BLoggedOn", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BSecure() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BSecure", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSteamID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamID", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T WasRestartRequested() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WasRestartRequested", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMaxPlayerCount(int cPlayersMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaxPlayerCount", 1);
			return __bnm__method__(cPlayersMax);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBotPlayerCount(int cBotplayers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBotPlayerCount", 1);
			return __bnm__method__(cBotplayers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetServerName(BNM::Structures::Mono::String* pszServerName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetServerName", 1);
			return __bnm__method__(pszServerName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMapName(BNM::Structures::Mono::String* pszMapName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMapName", 1);
			return __bnm__method__(pszMapName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetPasswordProtected(bool bPasswordProtected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPasswordProtected", 1);
			return __bnm__method__(bPasswordProtected);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSpectatorPort(BNM::Types::ushort unSpectatorPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSpectatorPort", 1);
			return __bnm__method__(unSpectatorPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSpectatorServerName(BNM::Structures::Mono::String* pszSpectatorServerName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSpectatorServerName", 1);
			return __bnm__method__(pszSpectatorServerName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearAllKeyValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllKeyValues", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetKeyValue(BNM::Structures::Mono::String* pKey, BNM::Structures::Mono::String* pValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyValue", 2);
			return __bnm__method__(pKey, pValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGameTags(BNM::Structures::Mono::String* pchGameTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameTags", 1);
			return __bnm__method__(pchGameTags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGameData(BNM::Structures::Mono::String* pchGameData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameData", 1);
			return __bnm__method__(pchGameData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetRegion(BNM::Structures::Mono::String* pszRegion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRegion", 1);
			return __bnm__method__(pszRegion);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendUserConnectAndAuthenticate(BNM::Types::uint unIPClient, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvAuthBlob, BNM::Types::uint cubAuthBlobSize, BNM::IL2CPP::Il2CppObject** pSteamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendUserConnectAndAuthenticate", 4);
			return __bnm__method__(unIPClient, pvAuthBlob, cubAuthBlobSize, pSteamIDUser);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateUnauthenticatedUserConnection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUnauthenticatedUserConnection", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendUserDisconnect(BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendUserDisconnect", 1);
			return __bnm__method__(steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BUpdateUserData(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchPlayerName, BNM::Types::uint uScore) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BUpdateUserData", 3);
			return __bnm__method__(steamIDUser, pchPlayerName, uScore);
		}
		/* @brief Orig Type: Steamworks.HAuthTicket */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAuthSessionTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTicket, int cbMaxTicket, BNM::IL2CPP::Il2CppObject** pcbTicket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAuthSessionTicket", 3);
			return __bnm__method__(pTicket, cbMaxTicket, pcbTicket);
		}
		/* @brief Orig Type: Steamworks.EBeginAuthSessionResult */
		template <typename T = int> static T BeginAuthSession(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pAuthTicket, int cbAuthTicket, BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginAuthSession", 3);
			return __bnm__method__(pAuthTicket, cbAuthTicket, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndAuthSession(BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndAuthSession", 1);
			return __bnm__method__(steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelAuthTicket(BNM::IL2CPP::Il2CppObject* hAuthTicket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAuthTicket", 1);
			return __bnm__method__(hAuthTicket);
		}
		/* @brief Orig Type: Steamworks.EUserHasLicenseForAppResult */
		template <typename T = int> static T UserHasLicenseForApp(BNM::IL2CPP::Il2CppObject* steamID, BNM::IL2CPP::Il2CppObject* appID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UserHasLicenseForApp", 2);
			return __bnm__method__(steamID, appID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RequestUserGroupStatus(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* steamIDGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestUserGroupStatus", 2);
			return __bnm__method__(steamIDUser, steamIDGroup);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetGameplayStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameplayStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetServerReputation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerReputation", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamIPAddress_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPublicIP() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublicIP", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HandleIncomingPacket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pData, int cbData, BNM::Types::uint srcIP, BNM::Types::ushort srcPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleIncomingPacket", 4);
			return __bnm__method__(pData, cbData, srcIP, srcPort);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetNextOutgoingPacket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOut, int cbMaxOut, BNM::IL2CPP::Il2CppObject** pNetAdr, BNM::IL2CPP::Il2CppObject** pPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextOutgoingPacket", 4);
			return __bnm__method__(pOut, cbMaxOut, pNetAdr, pPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnableHeartbeats(bool bActive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableHeartbeats", 1);
			return __bnm__method__(bActive);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetHeartbeatInterval(int iHeartbeatInterval) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHeartbeatInterval", 1);
			return __bnm__method__(iHeartbeatInterval);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ForceHeartbeat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceHeartbeat", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AssociateWithClan(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssociateWithClan", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ComputeNewPlayerCompatibility(BNM::IL2CPP::Il2CppObject* steamIDNewPlayer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewPlayerCompatibility", 1);
			return __bnm__method__(steamIDNewPlayer);
		}
		
	};
}

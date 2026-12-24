#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerNetworkingSockets

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerNetworkingSockets", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.HSteamListenSocket */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateListenSocketIP(BNM::IL2CPP::Il2CppObject* localAddress, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateListenSocketIP", 3);
			return __bnm__method__(localAddress, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.HSteamNetConnection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConnectByIPAddress(BNM::IL2CPP::Il2CppObject* address, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectByIPAddress", 3);
			return __bnm__method__(address, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.HSteamListenSocket */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateListenSocketP2P(int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateListenSocketP2P", 3);
			return __bnm__method__(nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.HSteamNetConnection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConnectP2P(BNM::IL2CPP::Il2CppObject* identityRemote, int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectP2P", 4);
			return __bnm__method__(identityRemote, nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T AcceptConnection(BNM::IL2CPP::Il2CppObject* hConn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptConnection", 1);
			return __bnm__method__(hConn);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CloseConnection(BNM::IL2CPP::Il2CppObject* hPeer, int nReason, BNM::Structures::Mono::String* pszDebug, bool bEnableLinger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseConnection", 4);
			return __bnm__method__(hPeer, nReason, pszDebug, bEnableLinger);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CloseListenSocket(BNM::IL2CPP::Il2CppObject* hSocket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseListenSocket", 1);
			return __bnm__method__(hSocket);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetConnectionUserData(BNM::IL2CPP::Il2CppObject* hPeer, int64_t nUserData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionUserData", 2);
			return __bnm__method__(hPeer, nUserData);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetConnectionUserData(BNM::IL2CPP::Il2CppObject* hPeer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionUserData", 1);
			return __bnm__method__(hPeer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetConnectionName(BNM::IL2CPP::Il2CppObject* hPeer, BNM::Structures::Mono::String* pszName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionName", 2);
			return __bnm__method__(hPeer, pszName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetConnectionName(BNM::IL2CPP::Il2CppObject* hPeer, BNM::IL2CPP::Il2CppObject** pszName, int nMaxLen) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionName", 3);
			return __bnm__method__(hPeer, pszName, nMaxLen);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T SendMessageToConnection(BNM::IL2CPP::Il2CppObject* hConn, BNM::Types::nuint pData, BNM::Types::uint cbData, int nSendFlags, BNM::IL2CPP::Il2CppObject** pOutMessageNumber) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMessageToConnection", 5);
			return __bnm__method__(hConn, pData, cbData, nSendFlags, pOutMessageNumber);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendMessages(int nMessages, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pMessages, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOutMessageNumberOrResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMessages", 3);
			return __bnm__method__(nMessages, pMessages, pOutMessageNumberOrResult);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T FlushMessagesOnConnection(BNM::IL2CPP::Il2CppObject* hConn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushMessagesOnConnection", 1);
			return __bnm__method__(hConn);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ReceiveMessagesOnConnection(BNM::IL2CPP::Il2CppObject* hConn, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppOutMessages, int nMaxMessages) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveMessagesOnConnection", 3);
			return __bnm__method__(hConn, ppOutMessages, nMaxMessages);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetConnectionInfo(BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject** pInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionInfo", 2);
			return __bnm__method__(hConn, pInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQuickConnectionStatus(BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject** pStats) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQuickConnectionStatus", 2);
			return __bnm__method__(hConn, pStats);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDetailedConnectionStatus(BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject** pszBuf, int cbBuf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDetailedConnectionStatus", 3);
			return __bnm__method__(hConn, pszBuf, cbBuf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetListenSocketAddress(BNM::IL2CPP::Il2CppObject* hSocket, BNM::IL2CPP::Il2CppObject** address) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListenSocketAddress", 2);
			return __bnm__method__(hSocket, address);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreateSocketPair(BNM::IL2CPP::Il2CppObject** pOutConnection1, BNM::IL2CPP::Il2CppObject** pOutConnection2, bool bUseNetworkLoopback, BNM::IL2CPP::Il2CppObject* pIdentity1, BNM::IL2CPP::Il2CppObject* pIdentity2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSocketPair", 5);
			return __bnm__method__(pOutConnection1, pOutConnection2, bUseNetworkLoopback, pIdentity1, pIdentity2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIdentity(BNM::IL2CPP::Il2CppObject** pIdentity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIdentity", 1);
			return __bnm__method__(pIdentity);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingAvailability */
		template <typename T = int> static T InitAuthentication() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitAuthentication", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingAvailability */
		template <typename T = int> static T GetAuthenticationStatus(BNM::IL2CPP::Il2CppObject** pDetails) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAuthenticationStatus", 1);
			return __bnm__method__(pDetails);
		}
		/* @brief Orig Type: Steamworks.HSteamNetPollGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreatePollGroup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePollGroup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyPollGroup(BNM::IL2CPP::Il2CppObject* hPollGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPollGroup", 1);
			return __bnm__method__(hPollGroup);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetConnectionPollGroup(BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject* hPollGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionPollGroup", 2);
			return __bnm__method__(hConn, hPollGroup);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ReceiveMessagesOnPollGroup(BNM::IL2CPP::Il2CppObject* hPollGroup, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppOutMessages, int nMaxMessages) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveMessagesOnPollGroup", 3);
			return __bnm__method__(hPollGroup, ppOutMessages, nMaxMessages);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReceivedRelayAuthTicket(BNM::Types::nuint pvTicket, int cbTicket, BNM::IL2CPP::Il2CppObject** pOutParsedTicket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceivedRelayAuthTicket", 3);
			return __bnm__method__(pvTicket, cbTicket, pOutParsedTicket);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindRelayAuthTicketForServer(BNM::IL2CPP::Il2CppObject* identityGameServer, int nVirtualPort, BNM::IL2CPP::Il2CppObject** pOutParsedTicket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindRelayAuthTicketForServer", 3);
			return __bnm__method__(identityGameServer, nVirtualPort, pOutParsedTicket);
		}
		/* @brief Orig Type: Steamworks.HSteamNetConnection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConnectToHostedDedicatedServer(BNM::IL2CPP::Il2CppObject* identityTarget, int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToHostedDedicatedServer", 4);
			return __bnm__method__(identityTarget, nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T GetHostedDedicatedServerPort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostedDedicatedServerPort", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamNetworkingPOPID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostedDedicatedServerPOPID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostedDedicatedServerPOPID", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T GetHostedDedicatedServerAddress(BNM::IL2CPP::Il2CppObject** pRouting) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostedDedicatedServerAddress", 1);
			return __bnm__method__(pRouting);
		}
		/* @brief Orig Type: Steamworks.HSteamListenSocket */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateHostedDedicatedServerListenSocket(int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHostedDedicatedServerListenSocket", 3);
			return __bnm__method__(nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T GetGameCoordinatorServerLogin(BNM::IL2CPP::Il2CppObject** pLoginInfo, BNM::IL2CPP::Il2CppObject** pcbSignedBlob, BNM::Types::nuint pBlob) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameCoordinatorServerLogin", 3);
			return __bnm__method__(pLoginInfo, pcbSignedBlob, pBlob);
		}
		/* @brief Orig Type: Steamworks.HSteamNetConnection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConnectP2PCustomSignaling(BNM::IL2CPP::Il2CppObject** pSignaling, BNM::IL2CPP::Il2CppObject* pPeerIdentity, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectP2PCustomSignaling", 4);
			return __bnm__method__(pSignaling, pPeerIdentity, nOptions, pOptions);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReceivedP2PCustomSignal(BNM::Types::nuint pMsg, int cbMsg, BNM::IL2CPP::Il2CppObject** pContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceivedP2PCustomSignal", 3);
			return __bnm__method__(pMsg, cbMsg, pContext);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetCertificateRequest(BNM::IL2CPP::Il2CppObject** pcbBlob, BNM::Types::nuint pBlob, BNM::IL2CPP::Il2CppObject** errMsg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCertificateRequest", 3);
			return __bnm__method__(pcbBlob, pBlob, errMsg);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetCertificate(BNM::Types::nuint pCertificate, int cbCertificate, BNM::IL2CPP::Il2CppObject** errMsg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCertificate", 3);
			return __bnm__method__(pCertificate, cbCertificate, errMsg);
		}
		
	};
}

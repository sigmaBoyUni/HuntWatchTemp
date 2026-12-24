#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerNetworking

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerNetworking", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendP2PPacket(BNM::IL2CPP::Il2CppObject* steamIDRemote, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubData, BNM::Types::uint cubData, int eP2PSendType, int nChannel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendP2PPacket", 5);
			return __bnm__method__(steamIDRemote, pubData, cubData, eP2PSendType, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsP2PPacketAvailable(BNM::IL2CPP::Il2CppObject** pcubMsgSize, int nChannel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsP2PPacketAvailable", 2);
			return __bnm__method__(pcubMsgSize, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReadP2PPacket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, BNM::Types::uint cubDest, BNM::IL2CPP::Il2CppObject** pcubMsgSize, BNM::IL2CPP::Il2CppObject** psteamIDRemote, int nChannel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadP2PPacket", 5);
			return __bnm__method__(pubDest, cubDest, pcubMsgSize, psteamIDRemote, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AcceptP2PSessionWithUser(BNM::IL2CPP::Il2CppObject* steamIDRemote) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptP2PSessionWithUser", 1);
			return __bnm__method__(steamIDRemote);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CloseP2PSessionWithUser(BNM::IL2CPP::Il2CppObject* steamIDRemote) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseP2PSessionWithUser", 1);
			return __bnm__method__(steamIDRemote);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CloseP2PChannelWithUser(BNM::IL2CPP::Il2CppObject* steamIDRemote, int nChannel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseP2PChannelWithUser", 2);
			return __bnm__method__(steamIDRemote, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetP2PSessionState(BNM::IL2CPP::Il2CppObject* steamIDRemote, BNM::IL2CPP::Il2CppObject** pConnectionState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetP2PSessionState", 2);
			return __bnm__method__(steamIDRemote, pConnectionState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AllowP2PPacketRelay(bool bAllow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllowP2PPacketRelay", 1);
			return __bnm__method__(bAllow);
		}
		/* @brief Orig Type: Steamworks.SNetListenSocket_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateListenSocket(int nVirtualP2PPort, BNM::IL2CPP::Il2CppObject* nIP, BNM::Types::ushort nPort, bool bAllowUseOfPacketRelay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateListenSocket", 4);
			return __bnm__method__(nVirtualP2PPort, nIP, nPort, bAllowUseOfPacketRelay);
		}
		/* @brief Orig Type: Steamworks.SNetSocket_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateP2PConnectionSocket(BNM::IL2CPP::Il2CppObject* steamIDTarget, int nVirtualPort, int nTimeoutSec, bool bAllowUseOfPacketRelay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateP2PConnectionSocket", 4);
			return __bnm__method__(steamIDTarget, nVirtualPort, nTimeoutSec, bAllowUseOfPacketRelay);
		}
		/* @brief Orig Type: Steamworks.SNetSocket_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateConnectionSocket(BNM::IL2CPP::Il2CppObject* nIP, BNM::Types::ushort nPort, int nTimeoutSec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateConnectionSocket", 3);
			return __bnm__method__(nIP, nPort, nTimeoutSec);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroySocket(BNM::IL2CPP::Il2CppObject* hSocket, bool bNotifyRemoteEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySocket", 2);
			return __bnm__method__(hSocket, bNotifyRemoteEnd);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyListenSocket(BNM::IL2CPP::Il2CppObject* hSocket, bool bNotifyRemoteEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyListenSocket", 2);
			return __bnm__method__(hSocket, bNotifyRemoteEnd);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendDataOnSocket(BNM::IL2CPP::Il2CppObject* hSocket, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubData, BNM::Types::uint cubData, bool bReliable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDataOnSocket", 4);
			return __bnm__method__(hSocket, pubData, cubData, bReliable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDataAvailableOnSocket(BNM::IL2CPP::Il2CppObject* hSocket, BNM::IL2CPP::Il2CppObject** pcubMsgSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDataAvailableOnSocket", 2);
			return __bnm__method__(hSocket, pcubMsgSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RetrieveDataFromSocket(BNM::IL2CPP::Il2CppObject* hSocket, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, BNM::Types::uint cubDest, BNM::IL2CPP::Il2CppObject** pcubMsgSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveDataFromSocket", 4);
			return __bnm__method__(hSocket, pubDest, cubDest, pcubMsgSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDataAvailable(BNM::IL2CPP::Il2CppObject* hListenSocket, BNM::IL2CPP::Il2CppObject** pcubMsgSize, BNM::IL2CPP::Il2CppObject** phSocket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDataAvailable", 3);
			return __bnm__method__(hListenSocket, pcubMsgSize, phSocket);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RetrieveData(BNM::IL2CPP::Il2CppObject* hListenSocket, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, BNM::Types::uint cubDest, BNM::IL2CPP::Il2CppObject** pcubMsgSize, BNM::IL2CPP::Il2CppObject** phSocket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveData", 5);
			return __bnm__method__(hListenSocket, pubDest, cubDest, pcubMsgSize, phSocket);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSocketInfo(BNM::IL2CPP::Il2CppObject* hSocket, BNM::IL2CPP::Il2CppObject** pSteamIDRemote, BNM::IL2CPP::Il2CppObject** peSocketStatus, BNM::IL2CPP::Il2CppObject** punIPRemote, BNM::IL2CPP::Il2CppObject** punPortRemote) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSocketInfo", 5);
			return __bnm__method__(hSocket, pSteamIDRemote, peSocketStatus, punIPRemote, punPortRemote);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetListenSocketInfo(BNM::IL2CPP::Il2CppObject* hListenSocket, BNM::IL2CPP::Il2CppObject** pnIP, BNM::IL2CPP::Il2CppObject** pnPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListenSocketInfo", 3);
			return __bnm__method__(hListenSocket, pnIP, pnPort);
		}
		/* @brief Orig Type: Steamworks.ESNetSocketConnectionType */
		template <typename T = int> static T GetSocketConnectionType(BNM::IL2CPP::Il2CppObject* hSocket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSocketConnectionType", 1);
			return __bnm__method__(hSocket);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMaxPacketSize(BNM::IL2CPP::Il2CppObject* hSocket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxPacketSize", 1);
			return __bnm__method__(hSocket);
		}
		
	};
}

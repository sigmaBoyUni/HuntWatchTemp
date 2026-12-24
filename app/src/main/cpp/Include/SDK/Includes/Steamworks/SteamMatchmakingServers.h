#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamMatchmakingServers

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamMatchmakingServers", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.HServerListRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestInternetServerList(BNM::IL2CPP::Il2CppObject* iApp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppchFilters, BNM::Types::uint nFilters, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestInternetServerList", 4);
			return __bnm__method__(iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerListRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestLANServerList(BNM::IL2CPP::Il2CppObject* iApp, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestLANServerList", 2);
			return __bnm__method__(iApp, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerListRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestFriendsServerList(BNM::IL2CPP::Il2CppObject* iApp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppchFilters, BNM::Types::uint nFilters, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFriendsServerList", 4);
			return __bnm__method__(iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerListRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestFavoritesServerList(BNM::IL2CPP::Il2CppObject* iApp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppchFilters, BNM::Types::uint nFilters, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFavoritesServerList", 4);
			return __bnm__method__(iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerListRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestHistoryServerList(BNM::IL2CPP::Il2CppObject* iApp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppchFilters, BNM::Types::uint nFilters, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestHistoryServerList", 4);
			return __bnm__method__(iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerListRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestSpectatorServerList(BNM::IL2CPP::Il2CppObject* iApp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ppchFilters, BNM::Types::uint nFilters, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSpectatorServerList", 4);
			return __bnm__method__(iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseRequest(BNM::IL2CPP::Il2CppObject* hServerListRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseRequest", 1);
			return __bnm__method__(hServerListRequest);
		}
		/* @brief Orig Type: Steamworks.gameserveritem_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetServerDetails(BNM::IL2CPP::Il2CppObject* hRequest, int iServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerDetails", 2);
			return __bnm__method__(hRequest, iServer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelQuery(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelQuery", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RefreshQuery(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshQuery", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsRefreshing(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRefreshing", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetServerCount(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerCount", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RefreshServer(BNM::IL2CPP::Il2CppObject* hRequest, int iServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshServer", 2);
			return __bnm__method__(hRequest, iServer);
		}
		/* @brief Orig Type: Steamworks.HServerQuery */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T PingServer(BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PingServer", 3);
			return __bnm__method__(unIP, usPort, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerQuery */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T PlayerDetails(BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayerDetails", 3);
			return __bnm__method__(unIP, usPort, pRequestServersResponse);
		}
		/* @brief Orig Type: Steamworks.HServerQuery */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ServerRules(BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::IL2CPP::Il2CppObject* pRequestServersResponse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ServerRules", 3);
			return __bnm__method__(unIP, usPort, pRequestServersResponse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelServerQuery(BNM::IL2CPP::Il2CppObject* hServerQuery) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelServerQuery", 1);
			return __bnm__method__(hServerQuery);
		}
		
	};
}

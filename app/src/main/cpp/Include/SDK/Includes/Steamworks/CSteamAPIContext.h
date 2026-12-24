#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CSteamAPIContext

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CSteamAPIContext", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamClient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamClient");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamClient(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamClient");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamUser() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamUser");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamUser(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamUser");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamFriends() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamFriends");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamFriends(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamFriends");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamUtils() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamUtils");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamUtils(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamUtils");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamMatchmaking() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamMatchmaking");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamMatchmaking(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamMatchmaking");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamUserStats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamUserStats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamUserStats(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamUserStats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamApps() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamApps");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamApps(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamApps");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamMatchmakingServers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamMatchmakingServers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamMatchmakingServers(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamMatchmakingServers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamNetworking() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamNetworking");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamNetworking(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamNetworking");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamRemoteStorage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamRemoteStorage");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamRemoteStorage(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamRemoteStorage");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamScreenshots() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamScreenshots");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamScreenshots(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamScreenshots");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamGameSearch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamGameSearch");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamGameSearch(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamGameSearch");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamHTTP() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamHTTP");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamHTTP(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamHTTP");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pController");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pController(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pController");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamUGC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamUGC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamUGC(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamUGC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamAppList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamAppList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamAppList(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamAppList");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamMusic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamMusic");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamMusic(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamMusic");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamMusicRemote() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamMusicRemote");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamMusicRemote(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamMusicRemote");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamHTMLSurface() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamHTMLSurface");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamHTMLSurface(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamHTMLSurface");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamInventory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamInventory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamInventory(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamInventory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamVideo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamVideo");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamVideo(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamVideo");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamParentalSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamParentalSettings");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamParentalSettings(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamParentalSettings");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamInput() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamInput");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamInput(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamInput");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamParties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamParties");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamParties(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamParties");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamRemotePlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamRemotePlay");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamRemotePlay(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamRemotePlay");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamNetworkingUtils() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamNetworkingUtils");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamNetworkingUtils(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamNetworkingUtils");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T m_pSteamNetworkingSockets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamNetworkingSockets");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamNetworkingSockets(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamNetworkingSockets");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamClient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamClient", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamUser() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUser", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamFriends() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamFriends", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamUtils() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUtils", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamMatchmaking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamMatchmaking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamUserStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUserStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamApps() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamApps", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamMatchmakingServers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamMatchmakingServers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamNetworking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamNetworking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamRemoteStorage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamRemoteStorage", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamScreenshots() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamScreenshots", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamGameSearch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamGameSearch", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamHTTP() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamHTTP", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamController", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamUGC() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUGC", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamAppList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamAppList", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamMusic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamMusic", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamMusicRemote() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamMusicRemote", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamHTMLSurface() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamHTMLSurface", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamInventory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamInventory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamVideo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamVideo", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamParentalSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamParentalSettings", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamInput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamInput", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamParties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamParties", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamRemotePlay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamRemotePlay", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamNetworkingUtils() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamNetworkingUtils", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamNetworkingSockets() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamNetworkingSockets", 0);
			return __bnm__method__();
		}
		
	};
}

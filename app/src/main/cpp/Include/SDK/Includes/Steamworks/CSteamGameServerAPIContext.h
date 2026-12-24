#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CSteamGameServerAPIContext

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CSteamGameServerAPIContext", BNM::Image("Assembly-CSharp-firstpass.dll"));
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
		template <typename T = BNM::Types::nuint> static T m_pSteamGameServer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamGameServer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamGameServer(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamGameServer");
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
		template <typename T = BNM::Types::nuint> static T m_pSteamGameServerStats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pSteamGameServerStats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_m_pSteamGameServerStats(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pSteamGameServerStats");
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
		template <typename T = BNM::Types::nuint> static T GetSteamGameServer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamGameServer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamUtils() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUtils", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamNetworking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamNetworking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamGameServerStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamGameServerStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamHTTP() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamHTTP", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamInventory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamInventory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamUGC() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUGC", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSteamApps() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamApps", 0);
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

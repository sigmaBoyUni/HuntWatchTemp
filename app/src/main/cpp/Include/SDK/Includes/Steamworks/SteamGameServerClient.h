#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerClient

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerClient", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.HSteamPipe */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateSteamPipe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSteamPipe", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BReleaseSteamPipe(BNM::IL2CPP::Il2CppObject* hSteamPipe) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BReleaseSteamPipe", 1);
			return __bnm__method__(hSteamPipe);
		}
		/* @brief Orig Type: Steamworks.HSteamUser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConnectToGlobalUser(BNM::IL2CPP::Il2CppObject* hSteamPipe) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToGlobalUser", 1);
			return __bnm__method__(hSteamPipe);
		}
		/* @brief Orig Type: Steamworks.HSteamUser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateLocalUser(BNM::IL2CPP::Il2CppObject** phSteamPipe, int eAccountType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalUser", 2);
			return __bnm__method__(phSteamPipe, eAccountType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseUser(BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* hUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseUser", 2);
			return __bnm__method__(hSteamPipe, hUser);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamUser(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamUser", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamGameServer(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamGameServer", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLocalIPBinding(BNM::IL2CPP::Il2CppObject* unIP, BNM::Types::ushort usPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocalIPBinding", 2);
			return __bnm__method__(unIP, usPort);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamFriends(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamFriends", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamUtils(BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamUtils", 2);
			return __bnm__method__(hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamMatchmaking(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamMatchmaking", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamMatchmakingServers(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamMatchmakingServers", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamGenericInterface(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamGenericInterface", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamUserStats(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamUserStats", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamGameServerStats(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamGameServerStats", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamApps(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamApps", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamNetworking(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamNetworking", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamRemoteStorage(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamRemoteStorage", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamScreenshots(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamScreenshots", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamGameSearch(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamGameSearch", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetIPCCallCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIPCCallCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetWarningMessageHook(BNM::IL2CPP::Il2CppObject* pFunction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWarningMessageHook", 1);
			return __bnm__method__(pFunction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BShutdownIfAllPipesClosed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BShutdownIfAllPipesClosed", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamHTTP(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamHTTP", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamController(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamController", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamUGC(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamUGC", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamAppList(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamAppList", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamMusic(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamMusic", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamMusicRemote(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamMusicRemote", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamHTMLSurface(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamHTMLSurface", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamInventory(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamInventory", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamVideo(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamVideo", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamParentalSettings(BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamParentalSettings", 3);
			return __bnm__method__(hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamInput(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamInput", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamParties(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamParties", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetISteamRemotePlay(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Structures::Mono::String* pchVersion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetISteamRemotePlay", 3);
			return __bnm__method__(hSteamUser, hSteamPipe, pchVersion);
		}
		
	};
}

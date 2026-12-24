#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class NativeMethods

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "NativeMethods", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T NativeLibraryName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativeLibraryName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_NativeLibraryName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NativeLibraryName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T NativeLibrary_SDKEncryptedAppTicket() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativeLibrary_SDKEncryptedAppTicket");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_NativeLibrary_SDKEncryptedAppTicket(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NativeLibrary_SDKEncryptedAppTicket");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_Init() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_Init");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_Shutdown() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_Shutdown");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_RestartAppIfNecessary(BNM::IL2CPP::Il2CppObject* unOwnAppID) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_RestartAppIfNecessary");
			return (T)__bnm__method__(unOwnAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_ReleaseCurrentThreadMemory() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ReleaseCurrentThreadMemory");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_WriteMiniDump(BNM::Types::uint uStructuredExceptionCode, BNM::Types::nuint pvExceptionInfo, BNM::Types::uint uBuildID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_WriteMiniDump");
			return (T)__bnm__method__(uStructuredExceptionCode, pvExceptionInfo, uBuildID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SetMiniDumpComment(BNM::IL2CPP::Il2CppObject* pchMsg) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SetMiniDumpComment");
			return (T)__bnm__method__(pchMsg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_RunCallbacks() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_RunCallbacks");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_RegisterCallback(BNM::Types::nuint pCallback, int iCallback) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_RegisterCallback");
			return (T)__bnm__method__(pCallback, iCallback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_UnregisterCallback(BNM::Types::nuint pCallback) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_UnregisterCallback");
			return (T)__bnm__method__(pCallback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_RegisterCallResult(BNM::Types::nuint pCallback, BNM::Types::ulong hAPICall) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_RegisterCallResult");
			return (T)__bnm__method__(pCallback, hAPICall);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_UnregisterCallResult(BNM::Types::nuint pCallback, BNM::Types::ulong hAPICall) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_UnregisterCallResult");
			return (T)__bnm__method__(pCallback, hAPICall);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_IsSteamRunning() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_IsSteamRunning");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamAPI_GetSteamInstallPath() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_GetSteamInstallPath");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamAPI_GetHSteamPipe() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_GetHSteamPipe");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SetTryCatchCallbacks(bool bTryCatchCallbacks) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SetTryCatchCallbacks");
			return (T)__bnm__method__(bTryCatchCallbacks);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamAPI_GetHSteamUser() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_GetHSteamUser");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamInternal_ContextInit(BNM::Types::nuint pContextInitData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamInternal_ContextInit");
			return (T)__bnm__method__(pContextInitData);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamInternal_CreateInterface(BNM::IL2CPP::Il2CppObject* ver) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamInternal_CreateInterface");
			return (T)__bnm__method__(ver);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamInternal_FindOrCreateUserInterface(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* pszVersion) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamInternal_FindOrCreateUserInterface");
			return (T)__bnm__method__(hSteamUser, pszVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamInternal_FindOrCreateGameServerInterface(BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* pszVersion) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamInternal_FindOrCreateGameServerInterface");
			return (T)__bnm__method__(hSteamUser, pszVersion);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_UseBreakpadCrashHandler(BNM::IL2CPP::Il2CppObject* pchVersion, BNM::IL2CPP::Il2CppObject* pchDate, BNM::IL2CPP::Il2CppObject* pchTime, bool bFullMemoryDumps, BNM::Types::nuint pvContext, BNM::Types::nuint m_pfnPreMinidumpCallback) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_UseBreakpadCrashHandler");
			return (T)__bnm__method__(pchVersion, pchDate, pchTime, bFullMemoryDumps, pvContext, m_pfnPreMinidumpCallback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SetBreakpadAppID(BNM::Types::uint unAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SetBreakpadAppID");
			return (T)__bnm__method__(unAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_ManualDispatch_Init() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ManualDispatch_Init");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_ManualDispatch_RunFrame(BNM::IL2CPP::Il2CppObject* hSteamPipe) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ManualDispatch_RunFrame");
			return (T)__bnm__method__(hSteamPipe);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_ManualDispatch_GetNextCallback(BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::Types::nuint pCallbackMsg) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ManualDispatch_GetNextCallback");
			return (T)__bnm__method__(hSteamPipe, pCallbackMsg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_ManualDispatch_FreeLastCallback(BNM::IL2CPP::Il2CppObject* hSteamPipe) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ManualDispatch_FreeLastCallback");
			return (T)__bnm__method__(hSteamPipe);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamGameServer_Init(BNM::Types::uint unIP, BNM::Types::ushort usSteamPort, BNM::Types::ushort usGamePort, BNM::Types::ushort usQueryPort, int eServerMode, BNM::IL2CPP::Il2CppObject* pchVersionString) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::ushort, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_Init");
			return (T)__bnm__method__(unIP, usSteamPort, usGamePort, usQueryPort, eServerMode, pchVersionString);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamGameServer_Shutdown() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_Shutdown");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamGameServer_RunCallbacks() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_RunCallbacks");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamGameServer_ReleaseCurrentThreadMemory() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_ReleaseCurrentThreadMemory");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamGameServer_BSecure() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_BSecure");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T SteamGameServer_GetSteamID() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_GetSteamID");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamGameServer_GetHSteamPipe() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_GetHSteamPipe");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamGameServer_GetHSteamUser() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServer_GetHSteamUser");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamInternal_GameServer_Init(BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::Types::ushort usGamePort, BNM::Types::ushort usQueryPort, int eServerMode, BNM::IL2CPP::Il2CppObject* pchVersionString) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::ushort, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamInternal_GameServer_Init");
			return (T)__bnm__method__(unIP, usPort, usGamePort, usQueryPort, eServerMode, pchVersionString);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamClient() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamClient");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamGameServerClient() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Steamworks::NativeMethods::SteamGameServerClient");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIPAddr_Clear(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_Clear");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIPAddr_IsIPv6AllZeros(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_IsIPv6AllZeros");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIPAddr_SetIPv6(BNM::IL2CPP::Il2CppObject* self, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** ipv6, BNM::Types::ushort nPort) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_SetIPv6");
			return (T)__bnm__method__(self, ipv6, nPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIPAddr_SetIPv4(BNM::IL2CPP::Il2CppObject* self, BNM::Types::uint nIP, BNM::Types::ushort nPort) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_SetIPv4");
			return (T)__bnm__method__(self, nIP, nPort);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIPAddr_IsIPv4(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_IsIPv4");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T SteamAPI_SteamNetworkingIPAddr_GetIPv4(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_GetIPv4");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIPAddr_SetIPv6LocalHost(BNM::IL2CPP::Il2CppObject* self, BNM::Types::ushort nPort) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_SetIPv6LocalHost");
			return (T)__bnm__method__(self, nPort);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIPAddr_IsLocalHost(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_IsLocalHost");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIPAddr_ToString(BNM::IL2CPP::Il2CppObject* self, BNM::Types::nuint buf, BNM::Types::uint cbBuf, bool bWithPort) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_ToString");
			return (T)__bnm__method__(self, buf, cbBuf, bWithPort);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIPAddr_ParseString(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* pszStr) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_ParseString");
			return (T)__bnm__method__(self, pszStr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIPAddr_IsEqualTo(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* x) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIPAddr_IsEqualTo");
			return (T)__bnm__method__(self, x);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIdentity_Clear(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_Clear");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_IsInvalid(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_IsInvalid");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIdentity_SetSteamID(BNM::IL2CPP::Il2CppObject* self, BNM::Types::ulong steamID) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetSteamID");
			return (T)__bnm__method__(self, steamID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T SteamAPI_SteamNetworkingIdentity_GetSteamID(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_GetSteamID");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIdentity_SetSteamID64(BNM::IL2CPP::Il2CppObject* self, BNM::Types::ulong steamID) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetSteamID64");
			return (T)__bnm__method__(self, steamID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T SteamAPI_SteamNetworkingIdentity_GetSteamID64(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_GetSteamID64");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_SetXboxPairwiseID(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* pszString) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetXboxPairwiseID");
			return (T)__bnm__method__(self, pszString);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamAPI_SteamNetworkingIdentity_GetXboxPairwiseID(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_GetXboxPairwiseID");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamAPI_SteamNetworkingIdentity_SetIPAddr(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* addr) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetIPAddr");
			return (T)__bnm__method__(self, addr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamAPI_SteamNetworkingIdentity_GetIPAddr(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_GetIPAddr");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIdentity_SetLocalHost(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetLocalHost");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_IsLocalHost(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_IsLocalHost");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_SetGenericString(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* pszString) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetGenericString");
			return (T)__bnm__method__(self, pszString);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamAPI_SteamNetworkingIdentity_GetGenericString(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_GetGenericString");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_SetGenericBytes(BNM::IL2CPP::Il2CppObject* self, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data, BNM::Types::uint cbLen) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_SetGenericBytes");
			return (T)__bnm__method__(self, data, cbLen);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamAPI_SteamNetworkingIdentity_GetGenericBytes(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject** cbLen) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_GetGenericBytes");
			return (T)__bnm__method__(self, cbLen);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_IsEqualTo(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* x) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_IsEqualTo");
			return (T)__bnm__method__(self, x);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingIdentity_ToString(BNM::IL2CPP::Il2CppObject* self, BNM::Types::nuint buf, BNM::Types::uint cbBuf) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_ToString");
			return (T)__bnm__method__(self, buf, cbBuf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_SteamNetworkingIdentity_ParseString(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* pszStr) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingIdentity_ParseString");
			return (T)__bnm__method__(self, pszStr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_SteamNetworkingMessage_t_Release(BNM::Types::nuint self) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_SteamNetworkingMessage_t_Release");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamAPI_ISteamNetworkingConnectionCustomSignaling_SendSignal(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject* info, BNM::Types::nuint pMsg, int cbMsg) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ISteamNetworkingConnectionCustomSignaling_SendSignal");
			return (T)__bnm__method__(self, hConn, info, pMsg, cbMsg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_ISteamNetworkingConnectionCustomSignaling_Release(BNM::IL2CPP::Il2CppObject* self) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ISteamNetworkingConnectionCustomSignaling_Release");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamAPI_ISteamNetworkingCustomSignalingRecvContext_OnConnectRequest(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject* identityPeer) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ISteamNetworkingCustomSignalingRecvContext_OnConnectRequest");
			return (T)__bnm__method__(self, hConn, identityPeer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPI_ISteamNetworkingCustomSignalingRecvContext_SendRejectionSignal(BNM::IL2CPP::Il2CppObject* self, BNM::IL2CPP::Il2CppObject* identityPeer, BNM::Types::nuint pMsg, int cbMsg) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::SteamAPI_ISteamNetworkingCustomSignalingRecvContext_SendRejectionSignal");
			return (T)__bnm__method__(self, identityPeer, pMsg, cbMsg);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamEncryptedAppTicket_BDecryptTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketEncrypted, BNM::Types::uint cubTicketEncrypted, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::IL2CPP::Il2CppObject* pcubTicketDecrypted, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubKey, int cubKey) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_BDecryptTicket");
			return (T)__bnm__method__(rgubTicketEncrypted, cubTicketEncrypted, rgubTicketDecrypted, pcubTicketDecrypted, rgubKey, cubKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamEncryptedAppTicket_BIsTicketForApp(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_BIsTicketForApp");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, nAppID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T SteamEncryptedAppTicket_GetTicketIssueTime(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_GetTicketIssueTime");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamEncryptedAppTicket_GetTicketSteamID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject** psteamID) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_GetTicketSteamID");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, psteamID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T SteamEncryptedAppTicket_GetTicketAppID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_GetTicketAppID");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamEncryptedAppTicket_BUserOwnsAppInTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_BUserOwnsAppInTicket");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamEncryptedAppTicket_BUserIsVacBanned(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_BUserIsVacBanned");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T SteamEncryptedAppTicket_GetUserVariableData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject** pcubUserData) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_GetUserVariableData");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, pcubUserData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamEncryptedAppTicket_BIsTicketSigned(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pubRSAKey, BNM::Types::uint cubRSAKey) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::SteamEncryptedAppTicket_BIsTicketSigned");
			return (T)__bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, pubRSAKey, cubRSAKey);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamAppList_GetNumInstalledApps(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamAppList_GetNumInstalledApps");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamAppList_GetInstalledApps(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecAppID, BNM::Types::uint unMaxAppIDs) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamAppList_GetInstalledApps");
			return (T)__bnm__method__(instancePtr, pvecAppID, unMaxAppIDs);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamAppList_GetAppName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID, BNM::Types::nuint pchName, int cchNameMax) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamAppList_GetAppName");
			return (T)__bnm__method__(instancePtr, nAppID, pchName, cchNameMax);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamAppList_GetAppInstallDir(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID, BNM::Types::nuint pchDirectory, int cchNameMax) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamAppList_GetAppInstallDir");
			return (T)__bnm__method__(instancePtr, nAppID, pchDirectory, cchNameMax);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamAppList_GetAppBuildId(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamAppList_GetAppBuildId");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsSubscribed(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsSubscribed");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsLowViolence(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsLowViolence");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsCybercafe(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsCybercafe");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsVACBanned(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsVACBanned");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamApps_GetCurrentGameLanguage(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetCurrentGameLanguage");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamApps_GetAvailableGameLanguages(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetAvailableGameLanguages");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsSubscribedApp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* appID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsSubscribedApp");
			return (T)__bnm__method__(instancePtr, appID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsDlcInstalled(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* appID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsDlcInstalled");
			return (T)__bnm__method__(instancePtr, appID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamApps_GetEarliestPurchaseUnixTime(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetEarliestPurchaseUnixTime");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsSubscribedFromFreeWeekend(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsSubscribedFromFreeWeekend");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamApps_GetDLCCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetDLCCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BGetDLCDataByIndex(BNM::Types::nuint instancePtr, int iDLC, BNM::IL2CPP::Il2CppObject** pAppID, BNM::IL2CPP::Il2CppObject** pbAvailable, BNM::Types::nuint pchName, int cchNameBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BGetDLCDataByIndex");
			return (T)__bnm__method__(instancePtr, iDLC, pAppID, pbAvailable, pchName, cchNameBufferSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamApps_InstallDLC(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_InstallDLC");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamApps_UninstallDLC(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_UninstallDLC");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamApps_RequestAppProofOfPurchaseKey(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_RequestAppProofOfPurchaseKey");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_GetCurrentBetaName(BNM::Types::nuint instancePtr, BNM::Types::nuint pchName, int cchNameBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetCurrentBetaName");
			return (T)__bnm__method__(instancePtr, pchName, cchNameBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_MarkContentCorrupt(BNM::Types::nuint instancePtr, bool bMissingFilesOnly) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_MarkContentCorrupt");
			return (T)__bnm__method__(instancePtr, bMissingFilesOnly);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamApps_GetInstalledDepots(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* appID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecDepots, BNM::Types::uint cMaxDepots) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetInstalledDepots");
			return (T)__bnm__method__(instancePtr, appID, pvecDepots, cMaxDepots);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamApps_GetAppInstallDir(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* appID, BNM::Types::nuint pchFolder, BNM::Types::uint cchFolderBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetAppInstallDir");
			return (T)__bnm__method__(instancePtr, appID, pchFolder, cchFolderBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsAppInstalled(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* appID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsAppInstalled");
			return (T)__bnm__method__(instancePtr, appID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamApps_GetAppOwner(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetAppOwner");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamApps_GetLaunchQueryParam(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetLaunchQueryParam");
			return (T)__bnm__method__(instancePtr, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_GetDlcDownloadProgress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID, BNM::IL2CPP::Il2CppObject** punBytesDownloaded, BNM::IL2CPP::Il2CppObject** punBytesTotal) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetDlcDownloadProgress");
			return (T)__bnm__method__(instancePtr, nAppID, punBytesDownloaded, punBytesTotal);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamApps_GetAppBuildId(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetAppBuildId");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamApps_RequestAllProofOfPurchaseKeys(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_RequestAllProofOfPurchaseKeys");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamApps_GetFileDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszFileName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetFileDetails");
			return (T)__bnm__method__(instancePtr, pszFileName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamApps_GetLaunchCommandLine(BNM::Types::nuint instancePtr, BNM::Types::nuint pszCommandLine, int cubCommandLine) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_GetLaunchCommandLine");
			return (T)__bnm__method__(instancePtr, pszCommandLine, cubCommandLine);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamApps_BIsSubscribedFromFamilySharing(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamApps_BIsSubscribedFromFamilySharing");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamClient_CreateSteamPipe(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_CreateSteamPipe");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamClient_BReleaseSteamPipe(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamPipe) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_BReleaseSteamPipe");
			return (T)__bnm__method__(instancePtr, hSteamPipe);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamClient_ConnectToGlobalUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamPipe) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_ConnectToGlobalUser");
			return (T)__bnm__method__(instancePtr, hSteamPipe);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamClient_CreateLocalUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** phSteamPipe, int eAccountType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_CreateLocalUser");
			return (T)__bnm__method__(instancePtr, phSteamPipe, eAccountType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamClient_ReleaseUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* hUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_ReleaseUser");
			return (T)__bnm__method__(instancePtr, hSteamPipe, hUser);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamUser");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamGameServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamGameServer");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamClient_SetLocalIPBinding(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unIP, BNM::Types::ushort usPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_SetLocalIPBinding");
			return (T)__bnm__method__(instancePtr, unIP, usPort);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamFriends(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamFriends");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamUtils(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamUtils");
			return (T)__bnm__method__(instancePtr, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamMatchmaking(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamMatchmaking");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamMatchmakingServers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamMatchmakingServers");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamGenericInterface(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamGenericInterface");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamUserStats(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamUserStats");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamGameServerStats(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamGameServerStats");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamApps(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamApps");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamNetworking(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamNetworking");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamRemoteStorage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamRemoteStorage");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamScreenshots(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamScreenshots");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamGameSearch(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamGameSearch");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamClient_GetIPCCallCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetIPCCallCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamClient_SetWarningMessageHook(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pFunction) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_SetWarningMessageHook");
			return (T)__bnm__method__(instancePtr, pFunction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamClient_BShutdownIfAllPipesClosed(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_BShutdownIfAllPipesClosed");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamHTTP(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamHTTP");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamController(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamController");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamUGC(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamUGC");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamAppList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamAppList");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamMusic(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamMusic");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamMusicRemote(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamMusicRemote");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamHTMLSurface(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamHTMLSurface");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamInventory(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamInventory");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamVideo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamVideo");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamParentalSettings(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamuser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamParentalSettings");
			return (T)__bnm__method__(instancePtr, hSteamuser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamInput(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamInput");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamParties(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamParties");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamClient_GetISteamRemotePlay(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamUser, BNM::IL2CPP::Il2CppObject* hSteamPipe, BNM::IL2CPP::Il2CppObject* pchVersion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamClient_GetISteamRemotePlay");
			return (T)__bnm__method__(instancePtr, hSteamUser, hSteamPipe, pchVersion);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamController_Init(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_Init");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamController_Shutdown(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_Shutdown");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_RunFrame(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_RunFrame");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamController_GetConnectedControllers(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** handlesOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetConnectedControllers");
			return (T)__bnm__method__(instancePtr, handlesOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamController_GetActionSetHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszActionSetName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetActionSetHandle");
			return (T)__bnm__method__(instancePtr, pszActionSetName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_ActivateActionSet(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_ActivateActionSet");
			return (T)__bnm__method__(instancePtr, controllerHandle, actionSetHandle);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamController_GetCurrentActionSet(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetCurrentActionSet");
			return (T)__bnm__method__(instancePtr, controllerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_ActivateActionSetLayer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_ActivateActionSetLayer");
			return (T)__bnm__method__(instancePtr, controllerHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_DeactivateActionSetLayer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_DeactivateActionSetLayer");
			return (T)__bnm__method__(instancePtr, controllerHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_DeactivateAllActionSetLayers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_DeactivateAllActionSetLayers");
			return (T)__bnm__method__(instancePtr, controllerHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamController_GetActiveActionSetLayers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** handlesOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetActiveActionSetLayers");
			return (T)__bnm__method__(instancePtr, controllerHandle, handlesOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamController_GetDigitalActionHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszActionName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetDigitalActionHandle");
			return (T)__bnm__method__(instancePtr, pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputDigitalActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamController_GetDigitalActionData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetDigitalActionData");
			return (T)__bnm__method__(instancePtr, controllerHandle, digitalActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamController_GetDigitalActionOrigins(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle, int* originsOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetDigitalActionOrigins");
			return (T)__bnm__method__(instancePtr, controllerHandle, actionSetHandle, digitalActionHandle, originsOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamController_GetAnalogActionHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszActionName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetAnalogActionHandle");
			return (T)__bnm__method__(instancePtr, pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputAnalogActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamController_GetAnalogActionData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetAnalogActionData");
			return (T)__bnm__method__(instancePtr, controllerHandle, analogActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamController_GetAnalogActionOrigins(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle, int* originsOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetAnalogActionOrigins");
			return (T)__bnm__method__(instancePtr, controllerHandle, actionSetHandle, analogActionHandle, originsOut);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamController_GetGlyphForActionOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetGlyphForActionOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamController_GetStringForActionOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetStringForActionOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_StopAnalogActionMomentum(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* eAction) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_StopAnalogActionMomentum");
			return (T)__bnm__method__(instancePtr, controllerHandle, eAction);
		}
		/* @brief Orig Type: Steamworks.InputMotionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamController_GetMotionData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetMotionData");
			return (T)__bnm__method__(instancePtr, controllerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_TriggerHapticPulse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_TriggerHapticPulse");
			return (T)__bnm__method__(instancePtr, controllerHandle, eTargetPad, usDurationMicroSec);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_TriggerRepeatedHapticPulse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec, BNM::Types::ushort usOffMicroSec, BNM::Types::ushort unRepeat, BNM::Types::uint nFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_TriggerRepeatedHapticPulse");
			return (T)__bnm__method__(instancePtr, controllerHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_TriggerVibration(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::Types::ushort usLeftSpeed, BNM::Types::ushort usRightSpeed) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::ushort, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_TriggerVibration");
			return (T)__bnm__method__(instancePtr, controllerHandle, usLeftSpeed, usRightSpeed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamController_SetLEDColor(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::Types::byte nColorR, BNM::Types::byte nColorG, BNM::Types::byte nColorB, BNM::Types::uint nFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::byte, BNM::Types::byte, BNM::Types::byte, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_SetLEDColor");
			return (T)__bnm__method__(instancePtr, controllerHandle, nColorR, nColorG, nColorB, nFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamController_ShowBindingPanel(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_ShowBindingPanel");
			return (T)__bnm__method__(instancePtr, controllerHandle);
		}
		/* @brief Orig Type: Steamworks.ESteamInputType */
		template <typename T = int> static T ISteamController_GetInputTypeForHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetInputTypeForHandle");
			return (T)__bnm__method__(instancePtr, controllerHandle);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamController_GetControllerForGamepadIndex(BNM::Types::nuint instancePtr, int nIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetControllerForGamepadIndex");
			return (T)__bnm__method__(instancePtr, nIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamController_GetGamepadIndexForController(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulControllerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetGamepadIndexForController");
			return (T)__bnm__method__(instancePtr, ulControllerHandle);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamController_GetStringForXboxOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetStringForXboxOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamController_GetGlyphForXboxOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetGlyphForXboxOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: Steamworks.EControllerActionOrigin */
		template <typename T = int> static T ISteamController_GetActionOriginFromXboxOrigin(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetActionOriginFromXboxOrigin");
			return (T)__bnm__method__(instancePtr, controllerHandle, eOrigin);
		}
		/* @brief Orig Type: Steamworks.EControllerActionOrigin */
		template <typename T = int> static T ISteamController_TranslateActionOrigin(BNM::Types::nuint instancePtr, int eDestinationInputType, int eSourceOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_TranslateActionOrigin");
			return (T)__bnm__method__(instancePtr, eDestinationInputType, eSourceOrigin);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamController_GetControllerBindingRevision(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject** pMajor, BNM::IL2CPP::Il2CppObject** pMinor) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamController_GetControllerBindingRevision");
			return (T)__bnm__method__(instancePtr, controllerHandle, pMajor, pMinor);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetPersonaName(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetPersonaName");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_SetPersonaName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchPersonaName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_SetPersonaName");
			return (T)__bnm__method__(instancePtr, pchPersonaName);
		}
		/* @brief Orig Type: Steamworks.EPersonaState */
		template <typename T = int> static T ISteamFriends_GetPersonaState(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetPersonaState");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendCount(BNM::Types::nuint instancePtr, int iFriendFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendCount");
			return (T)__bnm__method__(instancePtr, iFriendFlags);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetFriendByIndex(BNM::Types::nuint instancePtr, int iFriend, int iFriendFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendByIndex");
			return (T)__bnm__method__(instancePtr, iFriend, iFriendFlags);
		}
		/* @brief Orig Type: Steamworks.EFriendRelationship */
		template <typename T = int> static T ISteamFriends_GetFriendRelationship(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendRelationship");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: Steamworks.EPersonaState */
		template <typename T = int> static T ISteamFriends_GetFriendPersonaState(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendPersonaState");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetFriendPersonaName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendPersonaName");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_GetFriendGamePlayed(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::IL2CPP::Il2CppObject** pFriendGameInfo) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendGamePlayed");
			return (T)__bnm__method__(instancePtr, steamIDFriend, pFriendGameInfo);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetFriendPersonaNameHistory(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, int iPersonaName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendPersonaNameHistory");
			return (T)__bnm__method__(instancePtr, steamIDFriend, iPersonaName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendSteamLevel(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendSteamLevel");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetPlayerNickname(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDPlayer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetPlayerNickname");
			return (T)__bnm__method__(instancePtr, steamIDPlayer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendsGroupCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendsGroupCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ISteamFriends_GetFriendsGroupIDByIndex(BNM::Types::nuint instancePtr, int iFG) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendsGroupIDByIndex");
			return (T)__bnm__method__(instancePtr, iFG);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetFriendsGroupName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* friendsGroupID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendsGroupName");
			return (T)__bnm__method__(instancePtr, friendsGroupID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendsGroupMembersCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* friendsGroupID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendsGroupMembersCount");
			return (T)__bnm__method__(instancePtr, friendsGroupID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_GetFriendsGroupMembersList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* friendsGroupID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOutSteamIDMembers, int nMembersCount) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendsGroupMembersList");
			return (T)__bnm__method__(instancePtr, friendsGroupID, pOutSteamIDMembers, nMembersCount);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_HasFriend(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, int iFriendFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_HasFriend");
			return (T)__bnm__method__(instancePtr, steamIDFriend, iFriendFlags);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetClanCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetClanByIndex(BNM::Types::nuint instancePtr, int iClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanByIndex");
			return (T)__bnm__method__(instancePtr, iClan);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetClanName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanName");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetClanTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanTag");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_GetClanActivityCounts(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan, BNM::IL2CPP::Il2CppObject** pnOnline, BNM::IL2CPP::Il2CppObject** pnInGame, BNM::IL2CPP::Il2CppObject** pnChatting) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanActivityCounts");
			return (T)__bnm__method__(instancePtr, steamIDClan, pnOnline, pnInGame, pnChatting);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_DownloadClanActivityCounts(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** psteamIDClans, int cClansToRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_DownloadClanActivityCounts");
			return (T)__bnm__method__(instancePtr, psteamIDClans, cClansToRequest);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendCountFromSource(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDSource) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendCountFromSource");
			return (T)__bnm__method__(instancePtr, steamIDSource);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetFriendFromSourceByIndex(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDSource, int iFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendFromSourceByIndex");
			return (T)__bnm__method__(instancePtr, steamIDSource, iFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_IsUserInSource(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* steamIDSource) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_IsUserInSource");
			return (T)__bnm__method__(instancePtr, steamIDUser, steamIDSource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_SetInGameVoiceSpeaking(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, bool bSpeaking) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_SetInGameVoiceSpeaking");
			return (T)__bnm__method__(instancePtr, steamIDUser, bSpeaking);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ActivateGameOverlay(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchDialog) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ActivateGameOverlay");
			return (T)__bnm__method__(instancePtr, pchDialog);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ActivateGameOverlayToUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchDialog, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ActivateGameOverlayToUser");
			return (T)__bnm__method__(instancePtr, pchDialog, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ActivateGameOverlayToWebPage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchURL, int eMode) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ActivateGameOverlayToWebPage");
			return (T)__bnm__method__(instancePtr, pchURL, eMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ActivateGameOverlayToStore(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID, int eFlag) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ActivateGameOverlayToStore");
			return (T)__bnm__method__(instancePtr, nAppID, eFlag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_SetPlayedWith(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUserPlayedWith) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_SetPlayedWith");
			return (T)__bnm__method__(instancePtr, steamIDUserPlayedWith);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ActivateGameOverlayInviteDialog(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ActivateGameOverlayInviteDialog");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetSmallFriendAvatar(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetSmallFriendAvatar");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetMediumFriendAvatar(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetMediumFriendAvatar");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetLargeFriendAvatar(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetLargeFriendAvatar");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_RequestUserInformation(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, bool bRequireNameOnly) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_RequestUserInformation");
			return (T)__bnm__method__(instancePtr, steamIDUser, bRequireNameOnly);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_RequestClanOfficerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_RequestClanOfficerList");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetClanOwner(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanOwner");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetClanOfficerCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanOfficerCount");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetClanOfficerByIndex(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan, int iOfficer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanOfficerByIndex");
			return (T)__bnm__method__(instancePtr, steamIDClan, iOfficer);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamFriends_GetUserRestrictions(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetUserRestrictions");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_SetRichPresence(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_SetRichPresence");
			return (T)__bnm__method__(instancePtr, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ClearRichPresence(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ClearRichPresence");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetFriendRichPresence(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendRichPresence");
			return (T)__bnm__method__(instancePtr, steamIDFriend, pchKey);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendRichPresenceKeyCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendRichPresenceKeyCount");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamFriends_GetFriendRichPresenceKeyByIndex(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, int iKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendRichPresenceKeyByIndex");
			return (T)__bnm__method__(instancePtr, steamIDFriend, iKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_RequestFriendRichPresence(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_RequestFriendRichPresence");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_InviteUserToGame(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::IL2CPP::Il2CppObject* pchConnectString) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_InviteUserToGame");
			return (T)__bnm__method__(instancePtr, steamIDFriend, pchConnectString);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetCoplayFriendCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetCoplayFriendCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetCoplayFriend(BNM::Types::nuint instancePtr, int iCoplayFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetCoplayFriend");
			return (T)__bnm__method__(instancePtr, iCoplayFriend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendCoplayTime(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendCoplayTime");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamFriends_GetFriendCoplayGame(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendCoplayGame");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_JoinClanChatRoom(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_JoinClanChatRoom");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_LeaveClanChatRoom(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_LeaveClanChatRoom");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetClanChatMemberCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanChatMemberCount");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetChatMemberByIndex(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan, int iUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetChatMemberByIndex");
			return (T)__bnm__method__(instancePtr, steamIDClan, iUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_SendClanChatMessage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClanChat, BNM::IL2CPP::Il2CppObject* pchText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_SendClanChatMessage");
			return (T)__bnm__method__(instancePtr, steamIDClanChat, pchText);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetClanChatMessage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClanChat, int iMessage, BNM::Types::nuint prgchText, int cchTextMax, int* peChatEntryType, BNM::IL2CPP::Il2CppObject** psteamidChatter) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int, int*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetClanChatMessage");
			return (T)__bnm__method__(instancePtr, steamIDClanChat, iMessage, prgchText, cchTextMax, peChatEntryType, psteamidChatter);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_IsClanChatAdmin(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClanChat, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_IsClanChatAdmin");
			return (T)__bnm__method__(instancePtr, steamIDClanChat, steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_IsClanChatWindowOpenInSteam(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClanChat) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_IsClanChatWindowOpenInSteam");
			return (T)__bnm__method__(instancePtr, steamIDClanChat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_OpenClanChatWindowInSteam(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClanChat) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_OpenClanChatWindowInSteam");
			return (T)__bnm__method__(instancePtr, steamIDClanChat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_CloseClanChatWindowInSteam(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClanChat) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_CloseClanChatWindowInSteam");
			return (T)__bnm__method__(instancePtr, steamIDClanChat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_SetListenForFriendsMessages(BNM::Types::nuint instancePtr, bool bInterceptEnabled) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_SetListenForFriendsMessages");
			return (T)__bnm__method__(instancePtr, bInterceptEnabled);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_ReplyToFriendMessage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::IL2CPP::Il2CppObject* pchMsgToSend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ReplyToFriendMessage");
			return (T)__bnm__method__(instancePtr, steamIDFriend, pchMsgToSend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetFriendMessage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend, int iMessageID, BNM::Types::nuint pvData, int cubData, int* peChatEntryType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFriendMessage");
			return (T)__bnm__method__(instancePtr, steamIDFriend, iMessageID, pvData, cubData, peChatEntryType);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_GetFollowerCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetFollowerCount");
			return (T)__bnm__method__(instancePtr, steamID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_IsFollowing(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_IsFollowing");
			return (T)__bnm__method__(instancePtr, steamID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamFriends_EnumerateFollowingList(BNM::Types::nuint instancePtr, BNM::Types::uint unStartIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_EnumerateFollowingList");
			return (T)__bnm__method__(instancePtr, unStartIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_IsClanPublic(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_IsClanPublic");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamFriends_IsClanOfficialGameGroup(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_IsClanOfficialGameGroup");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamFriends_GetNumChatsWithUnreadPriorityMessages(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_GetNumChatsWithUnreadPriorityMessages");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetProduct(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszProduct) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetProduct");
			return (T)__bnm__method__(instancePtr, pszProduct);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetGameDescription(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszGameDescription) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetGameDescription");
			return (T)__bnm__method__(instancePtr, pszGameDescription);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetModDir(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszModDir) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetModDir");
			return (T)__bnm__method__(instancePtr, pszModDir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetDedicatedServer(BNM::Types::nuint instancePtr, bool bDedicated) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetDedicatedServer");
			return (T)__bnm__method__(instancePtr, bDedicated);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_LogOn(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszToken) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_LogOn");
			return (T)__bnm__method__(instancePtr, pszToken);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_LogOnAnonymous(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_LogOnAnonymous");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_LogOff(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_LogOff");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_BLoggedOn(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_BLoggedOn");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_BSecure(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_BSecure");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServer_GetSteamID(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_GetSteamID");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_WasRestartRequested(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_WasRestartRequested");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetMaxPlayerCount(BNM::Types::nuint instancePtr, int cPlayersMax) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetMaxPlayerCount");
			return (T)__bnm__method__(instancePtr, cPlayersMax);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetBotPlayerCount(BNM::Types::nuint instancePtr, int cBotplayers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetBotPlayerCount");
			return (T)__bnm__method__(instancePtr, cBotplayers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetServerName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszServerName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetServerName");
			return (T)__bnm__method__(instancePtr, pszServerName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetMapName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszMapName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetMapName");
			return (T)__bnm__method__(instancePtr, pszMapName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetPasswordProtected(BNM::Types::nuint instancePtr, bool bPasswordProtected) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetPasswordProtected");
			return (T)__bnm__method__(instancePtr, bPasswordProtected);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetSpectatorPort(BNM::Types::nuint instancePtr, BNM::Types::ushort unSpectatorPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetSpectatorPort");
			return (T)__bnm__method__(instancePtr, unSpectatorPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetSpectatorServerName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszSpectatorServerName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetSpectatorServerName");
			return (T)__bnm__method__(instancePtr, pszSpectatorServerName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_ClearAllKeyValues(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_ClearAllKeyValues");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetKeyValue(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pKey, BNM::IL2CPP::Il2CppObject* pValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetKeyValue");
			return (T)__bnm__method__(instancePtr, pKey, pValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetGameTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchGameTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetGameTags");
			return (T)__bnm__method__(instancePtr, pchGameTags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetGameData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchGameData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetGameData");
			return (T)__bnm__method__(instancePtr, pchGameData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetRegion(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszRegion) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetRegion");
			return (T)__bnm__method__(instancePtr, pszRegion);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_SendUserConnectAndAuthenticate(BNM::Types::nuint instancePtr, BNM::Types::uint unIPClient, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvAuthBlob, BNM::Types::uint cubAuthBlobSize, BNM::IL2CPP::Il2CppObject** pSteamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SendUserConnectAndAuthenticate");
			return (T)__bnm__method__(instancePtr, unIPClient, pvAuthBlob, cubAuthBlobSize, pSteamIDUser);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServer_CreateUnauthenticatedUserConnection(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_CreateUnauthenticatedUserConnection");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SendUserDisconnect(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SendUserDisconnect");
			return (T)__bnm__method__(instancePtr, steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_BUpdateUserData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchPlayerName, BNM::Types::uint uScore) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_BUpdateUserData");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchPlayerName, uScore);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamGameServer_GetAuthSessionTicket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTicket, int cbMaxTicket, BNM::IL2CPP::Il2CppObject** pcbTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_GetAuthSessionTicket");
			return (T)__bnm__method__(instancePtr, pTicket, cbMaxTicket, pcbTicket);
		}
		/* @brief Orig Type: Steamworks.EBeginAuthSessionResult */
		template <typename T = int> static T ISteamGameServer_BeginAuthSession(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pAuthTicket, int cbAuthTicket, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_BeginAuthSession");
			return (T)__bnm__method__(instancePtr, pAuthTicket, cbAuthTicket, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_EndAuthSession(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_EndAuthSession");
			return (T)__bnm__method__(instancePtr, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_CancelAuthTicket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hAuthTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_CancelAuthTicket");
			return (T)__bnm__method__(instancePtr, hAuthTicket);
		}
		/* @brief Orig Type: Steamworks.EUserHasLicenseForAppResult */
		template <typename T = int> static T ISteamGameServer_UserHasLicenseForApp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID, BNM::IL2CPP::Il2CppObject* appID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_UserHasLicenseForApp");
			return (T)__bnm__method__(instancePtr, steamID, appID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_RequestUserGroupStatus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* steamIDGroup) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_RequestUserGroupStatus");
			return (T)__bnm__method__(instancePtr, steamIDUser, steamIDGroup);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_GetGameplayStats(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_GetGameplayStats");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServer_GetServerReputation(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_GetServerReputation");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.SteamIPAddress_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamGameServer_GetPublicIP(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_GetPublicIP");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServer_HandleIncomingPacket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pData, int cbData, BNM::Types::uint srcIP, BNM::Types::ushort srcPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::Types::uint, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_HandleIncomingPacket");
			return (T)__bnm__method__(instancePtr, pData, cbData, srcIP, srcPort);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamGameServer_GetNextOutgoingPacket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOut, int cbMaxOut, BNM::IL2CPP::Il2CppObject** pNetAdr, BNM::IL2CPP::Il2CppObject** pPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_GetNextOutgoingPacket");
			return (T)__bnm__method__(instancePtr, pOut, cbMaxOut, pNetAdr, pPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_EnableHeartbeats(BNM::Types::nuint instancePtr, bool bActive) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_EnableHeartbeats");
			return (T)__bnm__method__(instancePtr, bActive);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_SetHeartbeatInterval(BNM::Types::nuint instancePtr, int iHeartbeatInterval) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_SetHeartbeatInterval");
			return (T)__bnm__method__(instancePtr, iHeartbeatInterval);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamGameServer_ForceHeartbeat(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_ForceHeartbeat");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServer_AssociateWithClan(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_AssociateWithClan");
			return (T)__bnm__method__(instancePtr, steamIDClan);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServer_ComputeNewPlayerCompatibility(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDNewPlayer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServer_ComputeNewPlayerCompatibility");
			return (T)__bnm__method__(instancePtr, steamIDNewPlayer);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServerStats_RequestUserStats(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_RequestUserStats");
			return (T)__bnm__method__(instancePtr, steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_GetUserStatInt32(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_GetUserStatInt32");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_GetUserStatFloat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_GetUserStatFloat");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_GetUserAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_GetUserAchievement");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_SetUserStatInt32(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, int nData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_SetUserStatInt32");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, nData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_SetUserStatFloat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, float fData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_SetUserStatFloat");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, fData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_UpdateUserAvgRateStat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, float flCountThisSession, double dSessionLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, double))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_UpdateUserAvgRateStat");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, flCountThisSession, dSessionLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_SetUserAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_SetUserAchievement");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamGameServerStats_ClearUserAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_ClearUserAchievement");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamGameServerStats_StoreUserStats(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameServerStats_StoreUserStats");
			return (T)__bnm__method__(instancePtr, steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTMLSurface_Init(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_Init");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTMLSurface_Shutdown(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_Shutdown");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamHTMLSurface_CreateBrowser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchUserAgent, BNM::IL2CPP::Il2CppObject* pchUserCSS) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_CreateBrowser");
			return (T)__bnm__method__(instancePtr, pchUserAgent, pchUserCSS);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_RemoveBrowser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_RemoveBrowser");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_LoadURL(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::IL2CPP::Il2CppObject* pchURL, BNM::IL2CPP::Il2CppObject* pchPostData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_LoadURL");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, pchURL, pchPostData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetSize(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint unWidth, BNM::Types::uint unHeight) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetSize");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, unWidth, unHeight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_StopLoad(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_StopLoad");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_Reload(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_Reload");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_GoBack(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_GoBack");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_GoForward(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_GoForward");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_AddHeader(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_AddHeader");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_ExecuteJavascript(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::IL2CPP::Il2CppObject* pchScript) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_ExecuteJavascript");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, pchScript);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_MouseUp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, int eMouseButton) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_MouseUp");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, eMouseButton);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_MouseDown(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, int eMouseButton) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_MouseDown");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, eMouseButton);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_MouseDoubleClick(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, int eMouseButton) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_MouseDoubleClick");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, eMouseButton);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_MouseMove(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, int x, int y) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_MouseMove");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_MouseWheel(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, int nDelta) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_MouseWheel");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, nDelta);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_KeyDown(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nNativeKeyCode, int eHTMLKeyModifiers, bool bIsSystemKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, int, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_KeyDown");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, nNativeKeyCode, eHTMLKeyModifiers, bIsSystemKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_KeyUp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nNativeKeyCode, int eHTMLKeyModifiers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_KeyUp");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, nNativeKeyCode, eHTMLKeyModifiers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_KeyChar(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint cUnicodeChar, int eHTMLKeyModifiers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_KeyChar");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, cUnicodeChar, eHTMLKeyModifiers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetHorizontalScroll(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nAbsolutePixelScroll) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetHorizontalScroll");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, nAbsolutePixelScroll);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetVerticalScroll(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nAbsolutePixelScroll) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetVerticalScroll");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, nAbsolutePixelScroll);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetKeyFocus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bHasKeyFocus) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetKeyFocus");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, bHasKeyFocus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_ViewSource(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_ViewSource");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_CopyToClipboard(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_CopyToClipboard");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_PasteFromClipboard(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_PasteFromClipboard");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_Find(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::IL2CPP::Il2CppObject* pchSearchStr, bool bCurrentlyInFind, bool bReverse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_Find");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, pchSearchStr, bCurrentlyInFind, bReverse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_StopFind(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_StopFind");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_GetLinkAtPosition(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, int x, int y) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_GetLinkAtPosition");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetCookie(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchHostname, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue, BNM::IL2CPP::Il2CppObject* pchPath, BNM::Types::uint nExpires, bool bSecure, bool bHTTPOnly) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, bool, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetCookie");
			return (T)__bnm__method__(instancePtr, pchHostname, pchKey, pchValue, pchPath, nExpires, bSecure, bHTTPOnly);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetPageScaleFactor(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, float flZoom, int nPointX, int nPointY) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, float, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetPageScaleFactor");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, flZoom, nPointX, nPointY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetBackgroundMode(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bBackgroundMode) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetBackgroundMode");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, bBackgroundMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_SetDPIScalingFactor(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, float flDPIScaling) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_SetDPIScalingFactor");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, flDPIScaling);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_OpenDeveloperTools(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_OpenDeveloperTools");
			return (T)__bnm__method__(instancePtr, unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_AllowStartRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bAllowed) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_AllowStartRequest");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, bAllowed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_JSDialogResponse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bResult) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_JSDialogResponse");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, bResult);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamHTMLSurface_FileLoadDialogResponse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::nuint pchSelectedFiles) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTMLSurface_FileLoadDialogResponse");
			return (T)__bnm__method__(instancePtr, unBrowserHandle, pchSelectedFiles);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamHTTP_CreateHTTPRequest(BNM::Types::nuint instancePtr, int eHTTPRequestMethod, BNM::IL2CPP::Il2CppObject* pchAbsoluteURL) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_CreateHTTPRequest");
			return (T)__bnm__method__(instancePtr, eHTTPRequestMethod, pchAbsoluteURL);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestContextValue(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::ulong ulContextValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestContextValue");
			return (T)__bnm__method__(instancePtr, hRequest, ulContextValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::uint unTimeoutSeconds) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestNetworkActivityTimeout");
			return (T)__bnm__method__(instancePtr, hRequest, unTimeoutSeconds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestHeaderValue(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* pchHeaderName, BNM::IL2CPP::Il2CppObject* pchHeaderValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestHeaderValue");
			return (T)__bnm__method__(instancePtr, hRequest, pchHeaderName, pchHeaderValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestGetOrPostParameter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* pchParamName, BNM::IL2CPP::Il2CppObject* pchParamValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestGetOrPostParameter");
			return (T)__bnm__method__(instancePtr, hRequest, pchParamName, pchParamValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SendHTTPRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pCallHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SendHTTPRequest");
			return (T)__bnm__method__(instancePtr, hRequest, pCallHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SendHTTPRequestAndStreamResponse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pCallHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SendHTTPRequestAndStreamResponse");
			return (T)__bnm__method__(instancePtr, hRequest, pCallHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_DeferHTTPRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_DeferHTTPRequest");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_PrioritizeHTTPRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_PrioritizeHTTPRequest");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPResponseHeaderSize(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* pchHeaderName, BNM::IL2CPP::Il2CppObject** unResponseHeaderSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPResponseHeaderSize");
			return (T)__bnm__method__(instancePtr, hRequest, pchHeaderName, unResponseHeaderSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPResponseHeaderValue(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* pchHeaderName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pHeaderValueBuffer, BNM::Types::uint unBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPResponseHeaderValue");
			return (T)__bnm__method__(instancePtr, hRequest, pchHeaderName, pHeaderValueBuffer, unBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPResponseBodySize(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** unBodySize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPResponseBodySize");
			return (T)__bnm__method__(instancePtr, hRequest, unBodySize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPResponseBodyData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBodyDataBuffer, BNM::Types::uint unBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPResponseBodyData");
			return (T)__bnm__method__(instancePtr, hRequest, pBodyDataBuffer, unBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPStreamingResponseBodyData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::uint cOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBodyDataBuffer, BNM::Types::uint unBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPStreamingResponseBodyData");
			return (T)__bnm__method__(instancePtr, hRequest, cOffset, pBodyDataBuffer, unBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_ReleaseHTTPRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_ReleaseHTTPRequest");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPDownloadProgressPct(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pflPercentOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPDownloadProgressPct");
			return (T)__bnm__method__(instancePtr, hRequest, pflPercentOut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestRawPostBody(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* pchContentType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubBody, BNM::Types::uint unBodyLen) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestRawPostBody");
			return (T)__bnm__method__(instancePtr, hRequest, pchContentType, pubBody, unBodyLen);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamHTTP_CreateCookieContainer(BNM::Types::nuint instancePtr, bool bAllowResponsesToModify) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_CreateCookieContainer");
			return (T)__bnm__method__(instancePtr, bAllowResponsesToModify);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_ReleaseCookieContainer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hCookieContainer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_ReleaseCookieContainer");
			return (T)__bnm__method__(instancePtr, hCookieContainer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetCookie(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hCookieContainer, BNM::IL2CPP::Il2CppObject* pchHost, BNM::IL2CPP::Il2CppObject* pchUrl, BNM::IL2CPP::Il2CppObject* pchCookie) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetCookie");
			return (T)__bnm__method__(instancePtr, hCookieContainer, pchHost, pchUrl, pchCookie);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestCookieContainer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* hCookieContainer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestCookieContainer");
			return (T)__bnm__method__(instancePtr, hRequest, hCookieContainer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestUserAgentInfo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* pchUserAgentInfo) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestUserAgentInfo");
			return (T)__bnm__method__(instancePtr, hRequest, pchUserAgentInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, bool bRequireVerifiedCertificate) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate");
			return (T)__bnm__method__(instancePtr, hRequest, bRequireVerifiedCertificate);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::uint unMilliseconds) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS");
			return (T)__bnm__method__(instancePtr, hRequest, unMilliseconds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamHTTP_GetHTTPRequestWasTimedOut(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pbWasTimedOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamHTTP_GetHTTPRequestWasTimedOut");
			return (T)__bnm__method__(instancePtr, hRequest, pbWasTimedOut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInput_Init(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_Init");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInput_Shutdown(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_Shutdown");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_RunFrame(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_RunFrame");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamInput_GetConnectedControllers(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** handlesOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetConnectedControllers");
			return (T)__bnm__method__(instancePtr, handlesOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInput_GetActionSetHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszActionSetName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetActionSetHandle");
			return (T)__bnm__method__(instancePtr, pszActionSetName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_ActivateActionSet(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_ActivateActionSet");
			return (T)__bnm__method__(instancePtr, inputHandle, actionSetHandle);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInput_GetCurrentActionSet(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetCurrentActionSet");
			return (T)__bnm__method__(instancePtr, inputHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_ActivateActionSetLayer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_ActivateActionSetLayer");
			return (T)__bnm__method__(instancePtr, inputHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_DeactivateActionSetLayer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_DeactivateActionSetLayer");
			return (T)__bnm__method__(instancePtr, inputHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_DeactivateAllActionSetLayers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_DeactivateAllActionSetLayers");
			return (T)__bnm__method__(instancePtr, inputHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamInput_GetActiveActionSetLayers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** handlesOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetActiveActionSetLayers");
			return (T)__bnm__method__(instancePtr, inputHandle, handlesOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInput_GetDigitalActionHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszActionName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetDigitalActionHandle");
			return (T)__bnm__method__(instancePtr, pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputDigitalActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamInput_GetDigitalActionData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetDigitalActionData");
			return (T)__bnm__method__(instancePtr, inputHandle, digitalActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamInput_GetDigitalActionOrigins(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle, int* originsOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetDigitalActionOrigins");
			return (T)__bnm__method__(instancePtr, inputHandle, actionSetHandle, digitalActionHandle, originsOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInput_GetAnalogActionHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszActionName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetAnalogActionHandle");
			return (T)__bnm__method__(instancePtr, pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputAnalogActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamInput_GetAnalogActionData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetAnalogActionData");
			return (T)__bnm__method__(instancePtr, inputHandle, analogActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamInput_GetAnalogActionOrigins(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle, int* originsOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetAnalogActionOrigins");
			return (T)__bnm__method__(instancePtr, inputHandle, actionSetHandle, analogActionHandle, originsOut);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamInput_GetGlyphForActionOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetGlyphForActionOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamInput_GetStringForActionOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetStringForActionOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_StopAnalogActionMomentum(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* eAction) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_StopAnalogActionMomentum");
			return (T)__bnm__method__(instancePtr, inputHandle, eAction);
		}
		/* @brief Orig Type: Steamworks.InputMotionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ISteamInput_GetMotionData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetMotionData");
			return (T)__bnm__method__(instancePtr, inputHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_TriggerVibration(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::Types::ushort usLeftSpeed, BNM::Types::ushort usRightSpeed) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::ushort, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_TriggerVibration");
			return (T)__bnm__method__(instancePtr, inputHandle, usLeftSpeed, usRightSpeed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_SetLEDColor(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::Types::byte nColorR, BNM::Types::byte nColorG, BNM::Types::byte nColorB, BNM::Types::uint nFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::byte, BNM::Types::byte, BNM::Types::byte, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_SetLEDColor");
			return (T)__bnm__method__(instancePtr, inputHandle, nColorR, nColorG, nColorB, nFlags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_TriggerHapticPulse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_TriggerHapticPulse");
			return (T)__bnm__method__(instancePtr, inputHandle, eTargetPad, usDurationMicroSec);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInput_TriggerRepeatedHapticPulse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec, BNM::Types::ushort usOffMicroSec, BNM::Types::ushort unRepeat, BNM::Types::uint nFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_TriggerRepeatedHapticPulse");
			return (T)__bnm__method__(instancePtr, inputHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInput_ShowBindingPanel(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_ShowBindingPanel");
			return (T)__bnm__method__(instancePtr, inputHandle);
		}
		/* @brief Orig Type: Steamworks.ESteamInputType */
		template <typename T = int> static T ISteamInput_GetInputTypeForHandle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetInputTypeForHandle");
			return (T)__bnm__method__(instancePtr, inputHandle);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInput_GetControllerForGamepadIndex(BNM::Types::nuint instancePtr, int nIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetControllerForGamepadIndex");
			return (T)__bnm__method__(instancePtr, nIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamInput_GetGamepadIndexForController(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulinputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetGamepadIndexForController");
			return (T)__bnm__method__(instancePtr, ulinputHandle);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamInput_GetStringForXboxOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetStringForXboxOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamInput_GetGlyphForXboxOrigin(BNM::Types::nuint instancePtr, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetGlyphForXboxOrigin");
			return (T)__bnm__method__(instancePtr, eOrigin);
		}
		/* @brief Orig Type: Steamworks.EInputActionOrigin */
		template <typename T = int> static T ISteamInput_GetActionOriginFromXboxOrigin(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, int eOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetActionOriginFromXboxOrigin");
			return (T)__bnm__method__(instancePtr, inputHandle, eOrigin);
		}
		/* @brief Orig Type: Steamworks.EInputActionOrigin */
		template <typename T = int> static T ISteamInput_TranslateActionOrigin(BNM::Types::nuint instancePtr, int eDestinationInputType, int eSourceOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_TranslateActionOrigin");
			return (T)__bnm__method__(instancePtr, eDestinationInputType, eSourceOrigin);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInput_GetDeviceBindingRevision(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject** pMajor, BNM::IL2CPP::Il2CppObject** pMinor) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetDeviceBindingRevision");
			return (T)__bnm__method__(instancePtr, inputHandle, pMajor, pMinor);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamInput_GetRemotePlaySessionID(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* inputHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInput_GetRemotePlaySessionID");
			return (T)__bnm__method__(instancePtr, inputHandle);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T ISteamInventory_GetResultStatus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetResultStatus");
			return (T)__bnm__method__(instancePtr, resultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetResultItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOutItemsArray, BNM::IL2CPP::Il2CppObject* punOutItemsArraySize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetResultItems");
			return (T)__bnm__method__(instancePtr, resultHandle, pOutItemsArray, punOutItemsArraySize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetResultItemProperty(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle, BNM::Types::uint unItemIndex, BNM::IL2CPP::Il2CppObject* pchPropertyName, BNM::Types::nuint pchValueBuffer, BNM::IL2CPP::Il2CppObject* punValueBufferSizeOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetResultItemProperty");
			return (T)__bnm__method__(instancePtr, resultHandle, unItemIndex, pchPropertyName, pchValueBuffer, punValueBufferSizeOut);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamInventory_GetResultTimestamp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetResultTimestamp");
			return (T)__bnm__method__(instancePtr, resultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_CheckResultSteamID(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle, BNM::IL2CPP::Il2CppObject* steamIDExpected) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_CheckResultSteamID");
			return (T)__bnm__method__(instancePtr, resultHandle, steamIDExpected);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInventory_DestroyResult(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_DestroyResult");
			return (T)__bnm__method__(instancePtr, resultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetAllItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetAllItems");
			return (T)__bnm__method__(instancePtr, pResultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetItemsByID(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pInstanceIDs, BNM::Types::uint unCountInstanceIDs) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetItemsByID");
			return (T)__bnm__method__(instancePtr, pResultHandle, pInstanceIDs, unCountInstanceIDs);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_SerializeResult(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* resultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOutBuffer, BNM::IL2CPP::Il2CppObject** punOutBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SerializeResult");
			return (T)__bnm__method__(instancePtr, resultHandle, pOutBuffer, punOutBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_DeserializeResult(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pOutResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBuffer, BNM::Types::uint unBufferSize, bool bRESERVED_MUST_BE_FALSE) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_DeserializeResult");
			return (T)__bnm__method__(instancePtr, pOutResultHandle, pBuffer, unBufferSize, bRESERVED_MUST_BE_FALSE);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GenerateItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayItemDefs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** punArrayQuantity, BNM::Types::uint unArrayLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GenerateItems");
			return (T)__bnm__method__(instancePtr, pResultHandle, pArrayItemDefs, punArrayQuantity, unArrayLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GrantPromoItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GrantPromoItems");
			return (T)__bnm__method__(instancePtr, pResultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_AddPromoItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* itemDef) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_AddPromoItem");
			return (T)__bnm__method__(instancePtr, pResultHandle, itemDef);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_AddPromoItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayItemDefs, BNM::Types::uint unArrayLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_AddPromoItems");
			return (T)__bnm__method__(instancePtr, pResultHandle, pArrayItemDefs, unArrayLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_ConsumeItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* itemConsume, BNM::Types::uint unQuantity) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_ConsumeItem");
			return (T)__bnm__method__(instancePtr, pResultHandle, itemConsume, unQuantity);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_ExchangeItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayGenerate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** punArrayGenerateQuantity, BNM::Types::uint unArrayGenerateLength, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayDestroy, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** punArrayDestroyQuantity, BNM::Types::uint unArrayDestroyLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_ExchangeItems");
			return (T)__bnm__method__(instancePtr, pResultHandle, pArrayGenerate, punArrayGenerateQuantity, unArrayGenerateLength, pArrayDestroy, punArrayDestroyQuantity, unArrayDestroyLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_TransferItemQuantity(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* itemIdSource, BNM::Types::uint unQuantity, BNM::IL2CPP::Il2CppObject* itemIdDest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_TransferItemQuantity");
			return (T)__bnm__method__(instancePtr, pResultHandle, itemIdSource, unQuantity, itemIdDest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamInventory_SendItemDropHeartbeat(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SendItemDropHeartbeat");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_TriggerItemDrop(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* dropListDefinition) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_TriggerItemDrop");
			return (T)__bnm__method__(instancePtr, pResultHandle, dropListDefinition);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_TradeItems(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* steamIDTradePartner, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayGive, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayGiveQuantity, BNM::Types::uint nArrayGiveLength, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayGet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayGetQuantity, BNM::Types::uint nArrayGetLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_TradeItems");
			return (T)__bnm__method__(instancePtr, pResultHandle, steamIDTradePartner, pArrayGive, pArrayGiveQuantity, nArrayGiveLength, pArrayGet, pArrayGetQuantity, nArrayGetLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_LoadItemDefinitions(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_LoadItemDefinitions");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetItemDefinitionIDs(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pItemDefIDs, BNM::IL2CPP::Il2CppObject* punItemDefIDsArraySize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetItemDefinitionIDs");
			return (T)__bnm__method__(instancePtr, pItemDefIDs, punItemDefIDsArraySize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetItemDefinitionProperty(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iDefinition, BNM::IL2CPP::Il2CppObject* pchPropertyName, BNM::Types::nuint pchValueBuffer, BNM::IL2CPP::Il2CppObject* punValueBufferSizeOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetItemDefinitionProperty");
			return (T)__bnm__method__(instancePtr, iDefinition, pchPropertyName, pchValueBuffer, punValueBufferSizeOut);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_RequestEligiblePromoItemDefinitionsIDs");
			return (T)__bnm__method__(instancePtr, steamID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetEligiblePromoItemDefinitionIDs(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pItemDefIDs, BNM::IL2CPP::Il2CppObject* punItemDefIDsArraySize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetEligiblePromoItemDefinitionIDs");
			return (T)__bnm__method__(instancePtr, steamID, pItemDefIDs, punItemDefIDsArraySize);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInventory_StartPurchase(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayItemDefs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** punArrayQuantity, BNM::Types::uint unArrayLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_StartPurchase");
			return (T)__bnm__method__(instancePtr, pArrayItemDefs, punArrayQuantity, unArrayLength);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInventory_RequestPrices(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_RequestPrices");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamInventory_GetNumItemsWithPrices(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetNumItemsWithPrices");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetItemsWithPrices(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pArrayItemDefs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pCurrentPrices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pBasePrices, BNM::Types::uint unArrayLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetItemsWithPrices");
			return (T)__bnm__method__(instancePtr, pArrayItemDefs, pCurrentPrices, pBasePrices, unArrayLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_GetItemPrice(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iDefinition, BNM::IL2CPP::Il2CppObject** pCurrentPrice, BNM::IL2CPP::Il2CppObject** pBasePrice) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_GetItemPrice");
			return (T)__bnm__method__(instancePtr, iDefinition, pCurrentPrice, pBasePrice);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamInventory_StartUpdateProperties(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_StartUpdateProperties");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_RemoveProperty(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::IL2CPP::Il2CppObject* pchPropertyName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_RemoveProperty");
			return (T)__bnm__method__(instancePtr, handle, nItemID, pchPropertyName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_SetPropertyString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::IL2CPP::Il2CppObject* pchPropertyName, BNM::IL2CPP::Il2CppObject* pchPropertyValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SetPropertyString");
			return (T)__bnm__method__(instancePtr, handle, nItemID, pchPropertyName, pchPropertyValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_SetPropertyBool(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::IL2CPP::Il2CppObject* pchPropertyName, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SetPropertyBool");
			return (T)__bnm__method__(instancePtr, handle, nItemID, pchPropertyName, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_SetPropertyInt64(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::IL2CPP::Il2CppObject* pchPropertyName, int64_t nValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int64_t))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SetPropertyInt64");
			return (T)__bnm__method__(instancePtr, handle, nItemID, pchPropertyName, nValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_SetPropertyFloat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::IL2CPP::Il2CppObject* pchPropertyName, float flValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SetPropertyFloat");
			return (T)__bnm__method__(instancePtr, handle, nItemID, pchPropertyName, flValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamInventory_SubmitUpdateProperties(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** pResultHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamInventory_SubmitUpdateProperties");
			return (T)__bnm__method__(instancePtr, handle, pResultHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmaking_GetFavoriteGameCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetFavoriteGameCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_GetFavoriteGame(BNM::Types::nuint instancePtr, int iGame, BNM::IL2CPP::Il2CppObject** pnAppID, BNM::IL2CPP::Il2CppObject** pnIP, BNM::IL2CPP::Il2CppObject** pnConnPort, BNM::IL2CPP::Il2CppObject** pnQueryPort, BNM::IL2CPP::Il2CppObject** punFlags, BNM::IL2CPP::Il2CppObject** pRTime32LastPlayedOnServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetFavoriteGame");
			return (T)__bnm__method__(instancePtr, iGame, pnAppID, pnIP, pnConnPort, pnQueryPort, punFlags, pRTime32LastPlayedOnServer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmaking_AddFavoriteGame(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID, BNM::Types::uint nIP, BNM::Types::ushort nConnPort, BNM::Types::ushort nQueryPort, BNM::Types::uint unFlags, BNM::Types::uint rTime32LastPlayedOnServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::uint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddFavoriteGame");
			return (T)__bnm__method__(instancePtr, nAppID, nIP, nConnPort, nQueryPort, unFlags, rTime32LastPlayedOnServer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_RemoveFavoriteGame(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID, BNM::Types::uint nIP, BNM::Types::ushort nConnPort, BNM::Types::ushort nQueryPort, BNM::Types::uint unFlags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::ushort, BNM::Types::ushort, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_RemoveFavoriteGame");
			return (T)__bnm__method__(instancePtr, nAppID, nIP, nConnPort, nQueryPort, unFlags);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamMatchmaking_RequestLobbyList(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_RequestLobbyList");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListStringFilter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKeyToMatch, BNM::IL2CPP::Il2CppObject* pchValueToMatch, int eComparisonType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListStringFilter");
			return (T)__bnm__method__(instancePtr, pchKeyToMatch, pchValueToMatch, eComparisonType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListNumericalFilter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKeyToMatch, int nValueToMatch, int eComparisonType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListNumericalFilter");
			return (T)__bnm__method__(instancePtr, pchKeyToMatch, nValueToMatch, eComparisonType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListNearValueFilter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKeyToMatch, int nValueToBeCloseTo) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListNearValueFilter");
			return (T)__bnm__method__(instancePtr, pchKeyToMatch, nValueToBeCloseTo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(BNM::Types::nuint instancePtr, int nSlotsAvailable) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable");
			return (T)__bnm__method__(instancePtr, nSlotsAvailable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListDistanceFilter(BNM::Types::nuint instancePtr, int eLobbyDistanceFilter) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListDistanceFilter");
			return (T)__bnm__method__(instancePtr, eLobbyDistanceFilter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListResultCountFilter(BNM::Types::nuint instancePtr, int cMaxResults) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListResultCountFilter");
			return (T)__bnm__method__(instancePtr, cMaxResults);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamMatchmaking_GetLobbyByIndex(BNM::Types::nuint instancePtr, int iLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyByIndex");
			return (T)__bnm__method__(instancePtr, iLobby);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamMatchmaking_CreateLobby(BNM::Types::nuint instancePtr, int eLobbyType, int cMaxMembers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_CreateLobby");
			return (T)__bnm__method__(instancePtr, eLobbyType, cMaxMembers);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamMatchmaking_JoinLobby(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_JoinLobby");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_LeaveLobby(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_LeaveLobby");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_InviteUserToLobby(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDInvitee) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_InviteUserToLobby");
			return (T)__bnm__method__(instancePtr, steamIDLobby, steamIDInvitee);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmaking_GetNumLobbyMembers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetNumLobbyMembers");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamMatchmaking_GetLobbyMemberByIndex(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, int iMember) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyMemberByIndex");
			return (T)__bnm__method__(instancePtr, steamIDLobby, iMember);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmaking_GetLobbyData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyData");
			return (T)__bnm__method__(instancePtr, steamIDLobby, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SetLobbyData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyData");
			return (T)__bnm__method__(instancePtr, steamIDLobby, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmaking_GetLobbyDataCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyDataCount");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_GetLobbyDataByIndex(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, int iLobbyData, BNM::Types::nuint pchKey, int cchKeyBufferSize, BNM::Types::nuint pchValue, int cchValueBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyDataByIndex");
			return (T)__bnm__method__(instancePtr, steamIDLobby, iLobbyData, pchKey, cchKeyBufferSize, pchValue, cchValueBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_DeleteLobbyData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_DeleteLobbyData");
			return (T)__bnm__method__(instancePtr, steamIDLobby, pchKey);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmaking_GetLobbyMemberData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyMemberData");
			return (T)__bnm__method__(instancePtr, steamIDLobby, steamIDUser, pchKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_SetLobbyMemberData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyMemberData");
			return (T)__bnm__method__(instancePtr, steamIDLobby, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SendLobbyChatMsg(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvMsgBody, int cubMsgBody) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SendLobbyChatMsg");
			return (T)__bnm__method__(instancePtr, steamIDLobby, pvMsgBody, cubMsgBody);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmaking_GetLobbyChatEntry(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, int iChatID, BNM::IL2CPP::Il2CppObject** pSteamIDUser, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubData, int* peChatEntryType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyChatEntry");
			return (T)__bnm__method__(instancePtr, steamIDLobby, iChatID, pSteamIDUser, pvData, cubData, peChatEntryType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_RequestLobbyData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_RequestLobbyData");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmaking_SetLobbyGameServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Types::uint unGameServerIP, BNM::Types::ushort unGameServerPort, BNM::IL2CPP::Il2CppObject* steamIDGameServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::ushort, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyGameServer");
			return (T)__bnm__method__(instancePtr, steamIDLobby, unGameServerIP, unGameServerPort, steamIDGameServer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_GetLobbyGameServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject** punGameServerIP, BNM::IL2CPP::Il2CppObject** punGameServerPort, BNM::IL2CPP::Il2CppObject** psteamIDGameServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyGameServer");
			return (T)__bnm__method__(instancePtr, steamIDLobby, punGameServerIP, punGameServerPort, psteamIDGameServer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SetLobbyMemberLimit(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, int cMaxMembers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyMemberLimit");
			return (T)__bnm__method__(instancePtr, steamIDLobby, cMaxMembers);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmaking_GetLobbyMemberLimit(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyMemberLimit");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SetLobbyType(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, int eLobbyType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyType");
			return (T)__bnm__method__(instancePtr, steamIDLobby, eLobbyType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SetLobbyJoinable(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, bool bLobbyJoinable) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyJoinable");
			return (T)__bnm__method__(instancePtr, steamIDLobby, bLobbyJoinable);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamMatchmaking_GetLobbyOwner(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_GetLobbyOwner");
			return (T)__bnm__method__(instancePtr, steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SetLobbyOwner(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDNewOwner) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLobbyOwner");
			return (T)__bnm__method__(instancePtr, steamIDLobby, steamIDNewOwner);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmaking_SetLinkedLobby(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDLobbyDependent) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmaking_SetLinkedLobby");
			return (T)__bnm__method__(instancePtr, steamIDLobby, steamIDLobbyDependent);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_RequestInternetServerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iApp, BNM::Types::nuint ppchFilters, BNM::Types::uint nFilters, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RequestInternetServerList");
			return (T)__bnm__method__(instancePtr, iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_RequestLANServerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iApp, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RequestLANServerList");
			return (T)__bnm__method__(instancePtr, iApp, pRequestServersResponse);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_RequestFriendsServerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iApp, BNM::Types::nuint ppchFilters, BNM::Types::uint nFilters, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RequestFriendsServerList");
			return (T)__bnm__method__(instancePtr, iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_RequestFavoritesServerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iApp, BNM::Types::nuint ppchFilters, BNM::Types::uint nFilters, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RequestFavoritesServerList");
			return (T)__bnm__method__(instancePtr, iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_RequestHistoryServerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iApp, BNM::Types::nuint ppchFilters, BNM::Types::uint nFilters, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RequestHistoryServerList");
			return (T)__bnm__method__(instancePtr, iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_RequestSpectatorServerList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* iApp, BNM::Types::nuint ppchFilters, BNM::Types::uint nFilters, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RequestSpectatorServerList");
			return (T)__bnm__method__(instancePtr, iApp, ppchFilters, nFilters, pRequestServersResponse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmakingServers_ReleaseRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hServerListRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_ReleaseRequest");
			return (T)__bnm__method__(instancePtr, hServerListRequest);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamMatchmakingServers_GetServerDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, int iServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_GetServerDetails");
			return (T)__bnm__method__(instancePtr, hRequest, iServer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmakingServers_CancelQuery(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_CancelQuery");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmakingServers_RefreshQuery(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RefreshQuery");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMatchmakingServers_IsRefreshing(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_IsRefreshing");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmakingServers_GetServerCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_GetServerCount");
			return (T)__bnm__method__(instancePtr, hRequest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmakingServers_RefreshServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hRequest, int iServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_RefreshServer");
			return (T)__bnm__method__(instancePtr, hRequest, iServer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmakingServers_PingServer(BNM::Types::nuint instancePtr, BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, BNM::Types::ushort, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_PingServer");
			return (T)__bnm__method__(instancePtr, unIP, usPort, pRequestServersResponse);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmakingServers_PlayerDetails(BNM::Types::nuint instancePtr, BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, BNM::Types::ushort, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_PlayerDetails");
			return (T)__bnm__method__(instancePtr, unIP, usPort, pRequestServersResponse);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamMatchmakingServers_ServerRules(BNM::Types::nuint instancePtr, BNM::Types::uint unIP, BNM::Types::ushort usPort, BNM::Types::nuint pRequestServersResponse) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, BNM::Types::ushort, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_ServerRules");
			return (T)__bnm__method__(instancePtr, unIP, usPort, pRequestServersResponse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMatchmakingServers_CancelServerQuery(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hServerQuery) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMatchmakingServers_CancelServerQuery");
			return (T)__bnm__method__(instancePtr, hServerQuery);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_AddGameSearchParams(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKeyToFind, BNM::IL2CPP::Il2CppObject* pchValuesToFind) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_AddGameSearchParams");
			return (T)__bnm__method__(instancePtr, pchKeyToFind, pchValuesToFind);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_SearchForGameWithLobby(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDLobby, int nPlayerMin, int nPlayerMax) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_SearchForGameWithLobby");
			return (T)__bnm__method__(instancePtr, steamIDLobby, nPlayerMin, nPlayerMax);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_SearchForGameSolo(BNM::Types::nuint instancePtr, int nPlayerMin, int nPlayerMax) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_SearchForGameSolo");
			return (T)__bnm__method__(instancePtr, nPlayerMin, nPlayerMax);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_AcceptGame(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_AcceptGame");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_DeclineGame(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_DeclineGame");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_RetrieveConnectionDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDHost, BNM::Types::nuint pchConnectionDetails, int cubConnectionDetails) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_RetrieveConnectionDetails");
			return (T)__bnm__method__(instancePtr, steamIDHost, pchConnectionDetails, cubConnectionDetails);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_EndGameSearch(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_EndGameSearch");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_SetGameHostParams(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_SetGameHostParams");
			return (T)__bnm__method__(instancePtr, pchKey, pchValue);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_SetConnectionDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchConnectionDetails, int cubConnectionDetails) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_SetConnectionDetails");
			return (T)__bnm__method__(instancePtr, pchConnectionDetails, cubConnectionDetails);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_RequestPlayersForGame(BNM::Types::nuint instancePtr, int nPlayerMin, int nPlayerMax, int nMaxTeamSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_RequestPlayersForGame");
			return (T)__bnm__method__(instancePtr, nPlayerMin, nPlayerMax, nMaxTeamSize);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_HostConfirmGameStart(BNM::Types::nuint instancePtr, BNM::Types::ulong ullUniqueGameID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_HostConfirmGameStart");
			return (T)__bnm__method__(instancePtr, ullUniqueGameID);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_CancelRequestPlayersForGame(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_CancelRequestPlayersForGame");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_SubmitPlayerResult(BNM::Types::nuint instancePtr, BNM::Types::ulong ullUniqueGameID, BNM::IL2CPP::Il2CppObject* steamIDPlayer, int EPlayerResult) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_SubmitPlayerResult");
			return (T)__bnm__method__(instancePtr, ullUniqueGameID, steamIDPlayer, EPlayerResult);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T ISteamGameSearch_EndGame(BNM::Types::nuint instancePtr, BNM::Types::ulong ullUniqueGameID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamGameSearch_EndGame");
			return (T)__bnm__method__(instancePtr, ullUniqueGameID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamParties_GetNumActiveBeacons(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_GetNumActiveBeacons");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamParties_GetBeaconByIndex(BNM::Types::nuint instancePtr, BNM::Types::uint unIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_GetBeaconByIndex");
			return (T)__bnm__method__(instancePtr, unIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParties_GetBeaconDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulBeaconID, BNM::IL2CPP::Il2CppObject** pSteamIDBeaconOwner, BNM::IL2CPP::Il2CppObject** pLocation, BNM::Types::nuint pchMetadata, int cchMetadata) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_GetBeaconDetails");
			return (T)__bnm__method__(instancePtr, ulBeaconID, pSteamIDBeaconOwner, pLocation, pchMetadata, cchMetadata);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamParties_JoinParty(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulBeaconID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_JoinParty");
			return (T)__bnm__method__(instancePtr, ulBeaconID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParties_GetNumAvailableBeaconLocations(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** puNumLocations) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_GetNumAvailableBeaconLocations");
			return (T)__bnm__method__(instancePtr, puNumLocations);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParties_GetAvailableBeaconLocations(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pLocationList, BNM::Types::uint uMaxNumLocations) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_GetAvailableBeaconLocations");
			return (T)__bnm__method__(instancePtr, pLocationList, uMaxNumLocations);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamParties_CreateBeacon(BNM::Types::nuint instancePtr, BNM::Types::uint unOpenSlots, BNM::IL2CPP::Il2CppObject* pBeaconLocation, BNM::IL2CPP::Il2CppObject* pchConnectString, BNM::IL2CPP::Il2CppObject* pchMetadata) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_CreateBeacon");
			return (T)__bnm__method__(instancePtr, unOpenSlots, pBeaconLocation, pchConnectString, pchMetadata);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamParties_OnReservationCompleted(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulBeacon, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_OnReservationCompleted");
			return (T)__bnm__method__(instancePtr, ulBeacon, steamIDUser);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamParties_CancelReservation(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulBeacon, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_CancelReservation");
			return (T)__bnm__method__(instancePtr, ulBeacon, steamIDUser);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamParties_ChangeNumOpenSlots(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulBeacon, BNM::Types::uint unOpenSlots) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_ChangeNumOpenSlots");
			return (T)__bnm__method__(instancePtr, ulBeacon, unOpenSlots);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParties_DestroyBeacon(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* ulBeacon) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_DestroyBeacon");
			return (T)__bnm__method__(instancePtr, ulBeacon);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParties_GetBeaconLocationData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* BeaconLocation, int eData, BNM::Types::nuint pchDataStringOut, int cchDataStringOut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParties_GetBeaconLocationData");
			return (T)__bnm__method__(instancePtr, BeaconLocation, eData, pchDataStringOut, cchDataStringOut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusic_BIsEnabled(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_BIsEnabled");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusic_BIsPlaying(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_BIsPlaying");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.AudioPlayback_Status */
		template <typename T = int> static T ISteamMusic_GetPlaybackStatus(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_GetPlaybackStatus");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMusic_Play(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_Play");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMusic_Pause(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_Pause");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMusic_PlayPrevious(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_PlayPrevious");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMusic_PlayNext(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_PlayNext");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamMusic_SetVolume(BNM::Types::nuint instancePtr, float flVolume) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_SetVolume");
			return (T)__bnm__method__(instancePtr, flVolume);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ISteamMusic_GetVolume(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusic_GetVolume");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_RegisterSteamMusicRemote(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_RegisterSteamMusicRemote");
			return (T)__bnm__method__(instancePtr, pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_DeregisterSteamMusicRemote(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_DeregisterSteamMusicRemote");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_BIsCurrentMusicRemote(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_BIsCurrentMusicRemote");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_BActivationSuccess(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_BActivationSuccess");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_SetDisplayName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchDisplayName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_SetDisplayName");
			return (T)__bnm__method__(instancePtr, pchDisplayName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_SetPNGIcon_64x64(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvBuffer, BNM::Types::uint cbBufferLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_SetPNGIcon_64x64");
			return (T)__bnm__method__(instancePtr, pvBuffer, cbBufferLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_EnablePlayPrevious(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_EnablePlayPrevious");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_EnablePlayNext(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_EnablePlayNext");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_EnableShuffled(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_EnableShuffled");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_EnableLooped(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_EnableLooped");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_EnableQueue(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_EnableQueue");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_EnablePlaylists(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_EnablePlaylists");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdatePlaybackStatus(BNM::Types::nuint instancePtr, int nStatus) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdatePlaybackStatus");
			return (T)__bnm__method__(instancePtr, nStatus);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdateShuffled(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdateShuffled");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdateLooped(BNM::Types::nuint instancePtr, bool bValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdateLooped");
			return (T)__bnm__method__(instancePtr, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdateVolume(BNM::Types::nuint instancePtr, float flValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdateVolume");
			return (T)__bnm__method__(instancePtr, flValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_CurrentEntryWillChange(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_CurrentEntryWillChange");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_CurrentEntryIsAvailable(BNM::Types::nuint instancePtr, bool bAvailable) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_CurrentEntryIsAvailable");
			return (T)__bnm__method__(instancePtr, bAvailable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdateCurrentEntryText(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdateCurrentEntryText");
			return (T)__bnm__method__(instancePtr, pchText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdateCurrentEntryElapsedSeconds(BNM::Types::nuint instancePtr, int nValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdateCurrentEntryElapsedSeconds");
			return (T)__bnm__method__(instancePtr, nValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_UpdateCurrentEntryCoverArt(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvBuffer, BNM::Types::uint cbBufferLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_UpdateCurrentEntryCoverArt");
			return (T)__bnm__method__(instancePtr, pvBuffer, cbBufferLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_CurrentEntryDidChange(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_CurrentEntryDidChange");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_QueueWillChange(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_QueueWillChange");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_ResetQueueEntries(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_ResetQueueEntries");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_SetQueueEntry(BNM::Types::nuint instancePtr, int nID, int nPosition, BNM::IL2CPP::Il2CppObject* pchEntryText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_SetQueueEntry");
			return (T)__bnm__method__(instancePtr, nID, nPosition, pchEntryText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_SetCurrentQueueEntry(BNM::Types::nuint instancePtr, int nID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_SetCurrentQueueEntry");
			return (T)__bnm__method__(instancePtr, nID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_QueueDidChange(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_QueueDidChange");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_PlaylistWillChange(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_PlaylistWillChange");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_ResetPlaylistEntries(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_ResetPlaylistEntries");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_SetPlaylistEntry(BNM::Types::nuint instancePtr, int nID, int nPosition, BNM::IL2CPP::Il2CppObject* pchEntryText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_SetPlaylistEntry");
			return (T)__bnm__method__(instancePtr, nID, nPosition, pchEntryText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_SetCurrentPlaylistEntry(BNM::Types::nuint instancePtr, int nID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_SetCurrentPlaylistEntry");
			return (T)__bnm__method__(instancePtr, nID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamMusicRemote_PlaylistDidChange(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamMusicRemote_PlaylistDidChange");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_SendP2PPacket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDRemote, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubData, BNM::Types::uint cubData, int eP2PSendType, int nChannel) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_SendP2PPacket");
			return (T)__bnm__method__(instancePtr, steamIDRemote, pubData, cubData, eP2PSendType, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_IsP2PPacketAvailable(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pcubMsgSize, int nChannel) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_IsP2PPacketAvailable");
			return (T)__bnm__method__(instancePtr, pcubMsgSize, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_ReadP2PPacket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, BNM::Types::uint cubDest, BNM::IL2CPP::Il2CppObject** pcubMsgSize, BNM::IL2CPP::Il2CppObject** psteamIDRemote, int nChannel) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_ReadP2PPacket");
			return (T)__bnm__method__(instancePtr, pubDest, cubDest, pcubMsgSize, psteamIDRemote, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_AcceptP2PSessionWithUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDRemote) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_AcceptP2PSessionWithUser");
			return (T)__bnm__method__(instancePtr, steamIDRemote);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_CloseP2PSessionWithUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDRemote) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_CloseP2PSessionWithUser");
			return (T)__bnm__method__(instancePtr, steamIDRemote);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_CloseP2PChannelWithUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDRemote, int nChannel) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_CloseP2PChannelWithUser");
			return (T)__bnm__method__(instancePtr, steamIDRemote, nChannel);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_GetP2PSessionState(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDRemote, BNM::IL2CPP::Il2CppObject** pConnectionState) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_GetP2PSessionState");
			return (T)__bnm__method__(instancePtr, steamIDRemote, pConnectionState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_AllowP2PPacketRelay(BNM::Types::nuint instancePtr, bool bAllow) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_AllowP2PPacketRelay");
			return (T)__bnm__method__(instancePtr, bAllow);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworking_CreateListenSocket(BNM::Types::nuint instancePtr, int nVirtualP2PPort, BNM::IL2CPP::Il2CppObject* nIP, BNM::Types::ushort nPort, bool bAllowUseOfPacketRelay) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*, BNM::Types::ushort, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_CreateListenSocket");
			return (T)__bnm__method__(instancePtr, nVirtualP2PPort, nIP, nPort, bAllowUseOfPacketRelay);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworking_CreateP2PConnectionSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDTarget, int nVirtualPort, int nTimeoutSec, bool bAllowUseOfPacketRelay) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_CreateP2PConnectionSocket");
			return (T)__bnm__method__(instancePtr, steamIDTarget, nVirtualPort, nTimeoutSec, bAllowUseOfPacketRelay);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworking_CreateConnectionSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nIP, BNM::Types::ushort nPort, int nTimeoutSec) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::ushort, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_CreateConnectionSocket");
			return (T)__bnm__method__(instancePtr, nIP, nPort, nTimeoutSec);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_DestroySocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, bool bNotifyRemoteEnd) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_DestroySocket");
			return (T)__bnm__method__(instancePtr, hSocket, bNotifyRemoteEnd);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_DestroyListenSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, bool bNotifyRemoteEnd) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_DestroyListenSocket");
			return (T)__bnm__method__(instancePtr, hSocket, bNotifyRemoteEnd);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_SendDataOnSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubData, BNM::Types::uint cubData, bool bReliable) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_SendDataOnSocket");
			return (T)__bnm__method__(instancePtr, hSocket, pubData, cubData, bReliable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_IsDataAvailableOnSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, BNM::IL2CPP::Il2CppObject** pcubMsgSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_IsDataAvailableOnSocket");
			return (T)__bnm__method__(instancePtr, hSocket, pcubMsgSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_RetrieveDataFromSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, BNM::Types::uint cubDest, BNM::IL2CPP::Il2CppObject** pcubMsgSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_RetrieveDataFromSocket");
			return (T)__bnm__method__(instancePtr, hSocket, pubDest, cubDest, pcubMsgSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_IsDataAvailable(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hListenSocket, BNM::IL2CPP::Il2CppObject** pcubMsgSize, BNM::IL2CPP::Il2CppObject** phSocket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_IsDataAvailable");
			return (T)__bnm__method__(instancePtr, hListenSocket, pcubMsgSize, phSocket);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_RetrieveData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hListenSocket, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, BNM::Types::uint cubDest, BNM::IL2CPP::Il2CppObject** pcubMsgSize, BNM::IL2CPP::Il2CppObject** phSocket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_RetrieveData");
			return (T)__bnm__method__(instancePtr, hListenSocket, pubDest, cubDest, pcubMsgSize, phSocket);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_GetSocketInfo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, BNM::IL2CPP::Il2CppObject** pSteamIDRemote, BNM::IL2CPP::Il2CppObject** peSocketStatus, BNM::IL2CPP::Il2CppObject** punIPRemote, BNM::IL2CPP::Il2CppObject** punPortRemote) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_GetSocketInfo");
			return (T)__bnm__method__(instancePtr, hSocket, pSteamIDRemote, peSocketStatus, punIPRemote, punPortRemote);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworking_GetListenSocketInfo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hListenSocket, BNM::IL2CPP::Il2CppObject** pnIP, BNM::IL2CPP::Il2CppObject** pnPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_GetListenSocketInfo");
			return (T)__bnm__method__(instancePtr, hListenSocket, pnIP, pnPort);
		}
		/* @brief Orig Type: Steamworks.ESNetSocketConnectionType */
		template <typename T = int> static T ISteamNetworking_GetSocketConnectionType(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_GetSocketConnectionType");
			return (T)__bnm__method__(instancePtr, hSocket);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworking_GetMaxPacketSize(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworking_GetMaxPacketSize");
			return (T)__bnm__method__(instancePtr, hSocket);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_CreateListenSocketIP(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* localAddress, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CreateListenSocketIP");
			return (T)__bnm__method__(instancePtr, localAddress, nOptions, pOptions);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_ConnectByIPAddress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* address, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ConnectByIPAddress");
			return (T)__bnm__method__(instancePtr, address, nOptions, pOptions);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_CreateListenSocketP2P(BNM::Types::nuint instancePtr, int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CreateListenSocketP2P");
			return (T)__bnm__method__(instancePtr, nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_ConnectP2P(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* identityRemote, int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ConnectP2P");
			return (T)__bnm__method__(instancePtr, identityRemote, nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T ISteamNetworkingSockets_AcceptConnection(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_AcceptConnection");
			return (T)__bnm__method__(instancePtr, hConn);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_CloseConnection(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPeer, int nReason, BNM::IL2CPP::Il2CppObject* pszDebug, bool bEnableLinger) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CloseConnection");
			return (T)__bnm__method__(instancePtr, hPeer, nReason, pszDebug, bEnableLinger);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_CloseListenSocket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CloseListenSocket");
			return (T)__bnm__method__(instancePtr, hSocket);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_SetConnectionUserData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPeer, int64_t nUserData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int64_t))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_SetConnectionUserData");
			return (T)__bnm__method__(instancePtr, hPeer, nUserData);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ISteamNetworkingSockets_GetConnectionUserData(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPeer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetConnectionUserData");
			return (T)__bnm__method__(instancePtr, hPeer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamNetworkingSockets_SetConnectionName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPeer, BNM::IL2CPP::Il2CppObject* pszName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_SetConnectionName");
			return (T)__bnm__method__(instancePtr, hPeer, pszName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_GetConnectionName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPeer, BNM::Types::nuint pszName, int nMaxLen) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetConnectionName");
			return (T)__bnm__method__(instancePtr, hPeer, pszName, nMaxLen);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T ISteamNetworkingSockets_SendMessageToConnection(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn, BNM::Types::nuint pData, BNM::Types::uint cbData, int nSendFlags, BNM::IL2CPP::Il2CppObject** pOutMessageNumber) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_SendMessageToConnection");
			return (T)__bnm__method__(instancePtr, hConn, pData, cbData, nSendFlags, pOutMessageNumber);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamNetworkingSockets_SendMessages(BNM::Types::nuint instancePtr, int nMessages, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pMessages, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOutMessageNumberOrResult) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_SendMessages");
			return (T)__bnm__method__(instancePtr, nMessages, pMessages, pOutMessageNumberOrResult);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T ISteamNetworkingSockets_FlushMessagesOnConnection(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_FlushMessagesOnConnection");
			return (T)__bnm__method__(instancePtr, hConn);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingSockets_ReceiveMessagesOnConnection(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** ppOutMessages, int nMaxMessages) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ReceiveMessagesOnConnection");
			return (T)__bnm__method__(instancePtr, hConn, ppOutMessages, nMaxMessages);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_GetConnectionInfo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject** pInfo) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetConnectionInfo");
			return (T)__bnm__method__(instancePtr, hConn, pInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_GetQuickConnectionStatus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject** pStats) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetQuickConnectionStatus");
			return (T)__bnm__method__(instancePtr, hConn, pStats);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingSockets_GetDetailedConnectionStatus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn, BNM::Types::nuint pszBuf, int cbBuf) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetDetailedConnectionStatus");
			return (T)__bnm__method__(instancePtr, hConn, pszBuf, cbBuf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_GetListenSocketAddress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSocket, BNM::IL2CPP::Il2CppObject** address) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetListenSocketAddress");
			return (T)__bnm__method__(instancePtr, hSocket, address);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_CreateSocketPair(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pOutConnection1, BNM::IL2CPP::Il2CppObject** pOutConnection2, bool bUseNetworkLoopback, BNM::IL2CPP::Il2CppObject* pIdentity1, BNM::IL2CPP::Il2CppObject* pIdentity2) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, bool, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CreateSocketPair");
			return (T)__bnm__method__(instancePtr, pOutConnection1, pOutConnection2, bUseNetworkLoopback, pIdentity1, pIdentity2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_GetIdentity(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pIdentity) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetIdentity");
			return (T)__bnm__method__(instancePtr, pIdentity);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingAvailability */
		template <typename T = int> static T ISteamNetworkingSockets_InitAuthentication(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_InitAuthentication");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingAvailability */
		template <typename T = int> static T ISteamNetworkingSockets_GetAuthenticationStatus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pDetails) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetAuthenticationStatus");
			return (T)__bnm__method__(instancePtr, pDetails);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_CreatePollGroup(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CreatePollGroup");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_DestroyPollGroup(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPollGroup) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_DestroyPollGroup");
			return (T)__bnm__method__(instancePtr, hPollGroup);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_SetConnectionPollGroup(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hConn, BNM::IL2CPP::Il2CppObject* hPollGroup) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_SetConnectionPollGroup");
			return (T)__bnm__method__(instancePtr, hConn, hPollGroup);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hPollGroup, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** ppOutMessages, int nMaxMessages) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ReceiveMessagesOnPollGroup");
			return (T)__bnm__method__(instancePtr, hPollGroup, ppOutMessages, nMaxMessages);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_ReceivedRelayAuthTicket(BNM::Types::nuint instancePtr, BNM::Types::nuint pvTicket, int cbTicket, BNM::IL2CPP::Il2CppObject** pOutParsedTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ReceivedRelayAuthTicket");
			return (T)__bnm__method__(instancePtr, pvTicket, cbTicket, pOutParsedTicket);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingSockets_FindRelayAuthTicketForServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* identityGameServer, int nVirtualPort, BNM::IL2CPP::Il2CppObject** pOutParsedTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_FindRelayAuthTicketForServer");
			return (T)__bnm__method__(instancePtr, identityGameServer, nVirtualPort, pOutParsedTicket);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_ConnectToHostedDedicatedServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* identityTarget, int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ConnectToHostedDedicatedServer");
			return (T)__bnm__method__(instancePtr, identityTarget, nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ISteamNetworkingSockets_GetHostedDedicatedServerPort(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetHostedDedicatedServerPort");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_GetHostedDedicatedServerPOPID(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetHostedDedicatedServerPOPID");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T ISteamNetworkingSockets_GetHostedDedicatedServerAddress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pRouting) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetHostedDedicatedServerAddress");
			return (T)__bnm__method__(instancePtr, pRouting);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(BNM::Types::nuint instancePtr, int nVirtualPort, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket");
			return (T)__bnm__method__(instancePtr, nVirtualPort, nOptions, pOptions);
		}
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T ISteamNetworkingSockets_GetGameCoordinatorServerLogin(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pLoginInfo, BNM::IL2CPP::Il2CppObject** pcbSignedBlob, BNM::Types::nuint pBlob) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetGameCoordinatorServerLogin");
			return (T)__bnm__method__(instancePtr, pLoginInfo, pcbSignedBlob, pBlob);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamNetworkingSockets_ConnectP2PCustomSignaling(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pSignaling, BNM::IL2CPP::Il2CppObject* pPeerIdentity, int nOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pOptions) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ConnectP2PCustomSignaling");
			return (T)__bnm__method__(instancePtr, pSignaling, pPeerIdentity, nOptions, pOptions);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_ReceivedP2PCustomSignal(BNM::Types::nuint instancePtr, BNM::Types::nuint pMsg, int cbMsg, BNM::IL2CPP::Il2CppObject** pContext) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_ReceivedP2PCustomSignal");
			return (T)__bnm__method__(instancePtr, pMsg, cbMsg, pContext);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_GetCertificateRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pcbBlob, BNM::Types::nuint pBlob, BNM::IL2CPP::Il2CppObject** errMsg) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_GetCertificateRequest");
			return (T)__bnm__method__(instancePtr, pcbBlob, pBlob, errMsg);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingSockets_SetCertificate(BNM::Types::nuint instancePtr, BNM::Types::nuint pCertificate, int cbCertificate, BNM::IL2CPP::Il2CppObject** errMsg) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingSockets_SetCertificate");
			return (T)__bnm__method__(instancePtr, pCertificate, cbCertificate, errMsg);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamNetworkingUtils_AllocateMessage(BNM::Types::nuint instancePtr, int cbAllocateBuffer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_AllocateMessage");
			return (T)__bnm__method__(instancePtr, cbAllocateBuffer);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingAvailability */
		template <typename T = int> static T ISteamNetworkingUtils_GetRelayNetworkStatus(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pDetails) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetRelayNetworkStatus");
			return (T)__bnm__method__(instancePtr, pDetails);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ISteamNetworkingUtils_GetLocalPingLocation(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** result) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetLocalPingLocation");
			return (T)__bnm__method__(instancePtr, result);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* location1, BNM::IL2CPP::Il2CppObject* location2) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations");
			return (T)__bnm__method__(instancePtr, location1, location2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* remoteLocation) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_EstimatePingTimeFromLocalHost");
			return (T)__bnm__method__(instancePtr, remoteLocation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamNetworkingUtils_ConvertPingLocationToString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* location, BNM::Types::nuint pszBuf, int cchBufSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_ConvertPingLocationToString");
			return (T)__bnm__method__(instancePtr, location, pszBuf, cchBufSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingUtils_ParsePingLocationString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pszString, BNM::IL2CPP::Il2CppObject** result) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_ParsePingLocationString");
			return (T)__bnm__method__(instancePtr, pszString, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingUtils_CheckPingDataUpToDate(BNM::Types::nuint instancePtr, float flMaxAgeSeconds) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_CheckPingDataUpToDate");
			return (T)__bnm__method__(instancePtr, flMaxAgeSeconds);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingUtils_GetPingToDataCenter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* popID, BNM::IL2CPP::Il2CppObject** pViaRelayPoP) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetPingToDataCenter");
			return (T)__bnm__method__(instancePtr, popID, pViaRelayPoP);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingUtils_GetDirectPingToPOP(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* popID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetDirectPingToPOP");
			return (T)__bnm__method__(instancePtr, popID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingUtils_GetPOPCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetPOPCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamNetworkingUtils_GetPOPList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** list, int nListSz) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetPOPList");
			return (T)__bnm__method__(instancePtr, list, nListSz);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ISteamNetworkingUtils_GetLocalTimestamp(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetLocalTimestamp");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamNetworkingUtils_SetDebugOutputFunction(BNM::Types::nuint instancePtr, int eDetailLevel, BNM::IL2CPP::Il2CppObject* pfnFunc) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_SetDebugOutputFunction");
			return (T)__bnm__method__(instancePtr, eDetailLevel, pfnFunc);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingUtils_SetConfigValue(BNM::Types::nuint instancePtr, int eValue, int eScopeType, BNM::Types::nuint scopeObj, int eDataType, BNM::Types::nuint pArg) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::Types::nuint, int, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_SetConfigValue");
			return (T)__bnm__method__(instancePtr, eValue, eScopeType, scopeObj, eDataType, pArg);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingGetConfigValueResult */
		template <typename T = int> static T ISteamNetworkingUtils_GetConfigValue(BNM::Types::nuint instancePtr, int eValue, int eScopeType, BNM::Types::nuint scopeObj, int* pOutDataType, BNM::Types::nuint pResult, BNM::IL2CPP::Il2CppObject** cbResult) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::Types::nuint, int*, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetConfigValue");
			return (T)__bnm__method__(instancePtr, eValue, eScopeType, scopeObj, pOutDataType, pResult, cbResult);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingUtils_GetConfigValueInfo(BNM::Types::nuint instancePtr, int eValue, BNM::Types::nuint pOutName, int* pOutDataType, int* pOutScope, int* pOutNextValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::nuint, int*, int*, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetConfigValueInfo");
			return (T)__bnm__method__(instancePtr, eValue, pOutName, pOutDataType, pOutScope, pOutNextValue);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingConfigValue */
		template <typename T = int> static T ISteamNetworkingUtils_GetFirstConfigValue(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_GetFirstConfigValue");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* addr, BNM::Types::nuint buf, BNM::Types::uint cbBuf, bool bWithPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString");
			return (T)__bnm__method__(instancePtr, addr, buf, cbBuf, bWithPort);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pAddr, BNM::IL2CPP::Il2CppObject* pszStr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString");
			return (T)__bnm__method__(instancePtr, pAddr, pszStr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* identity, BNM::Types::nuint buf, BNM::Types::uint cbBuf) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_SteamNetworkingIdentity_ToString");
			return (T)__bnm__method__(instancePtr, identity, buf, cbBuf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pIdentity, BNM::IL2CPP::Il2CppObject* pszStr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString");
			return (T)__bnm__method__(instancePtr, pIdentity, pszStr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParentalSettings_BIsParentalLockEnabled(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParentalSettings_BIsParentalLockEnabled");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParentalSettings_BIsParentalLockLocked(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParentalSettings_BIsParentalLockLocked");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParentalSettings_BIsAppBlocked(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParentalSettings_BIsAppBlocked");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParentalSettings_BIsAppInBlockList(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParentalSettings_BIsAppInBlockList");
			return (T)__bnm__method__(instancePtr, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParentalSettings_BIsFeatureBlocked(BNM::Types::nuint instancePtr, int eFeature) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParentalSettings_BIsFeatureBlocked");
			return (T)__bnm__method__(instancePtr, eFeature);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamParentalSettings_BIsFeatureInBlockList(BNM::Types::nuint instancePtr, int eFeature) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamParentalSettings_BIsFeatureInBlockList");
			return (T)__bnm__method__(instancePtr, eFeature);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamRemotePlay_GetSessionCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_GetSessionCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamRemotePlay_GetSessionID(BNM::Types::nuint instancePtr, int iSessionIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_GetSessionID");
			return (T)__bnm__method__(instancePtr, iSessionIndex);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemotePlay_GetSessionSteamID(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unSessionID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_GetSessionSteamID");
			return (T)__bnm__method__(instancePtr, unSessionID);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamRemotePlay_GetSessionClientName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unSessionID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_GetSessionClientName");
			return (T)__bnm__method__(instancePtr, unSessionID);
		}
		/* @brief Orig Type: Steamworks.ESteamDeviceFormFactor */
		template <typename T = int> static T ISteamRemotePlay_GetSessionClientFormFactor(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unSessionID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_GetSessionClientFormFactor");
			return (T)__bnm__method__(instancePtr, unSessionID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemotePlay_BGetSessionClientResolution(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unSessionID, BNM::IL2CPP::Il2CppObject** pnResolutionX, BNM::IL2CPP::Il2CppObject** pnResolutionY) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_BGetSessionClientResolution");
			return (T)__bnm__method__(instancePtr, unSessionID, pnResolutionX, pnResolutionY);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemotePlay_BSendRemotePlayTogetherInvite(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemotePlay_BSendRemotePlayTogetherInvite");
			return (T)__bnm__method__(instancePtr, steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileWrite(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileWrite");
			return (T)__bnm__method__(instancePtr, pchFile, pvData, cubData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamRemoteStorage_FileRead(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubDataToRead) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileRead");
			return (T)__bnm__method__(instancePtr, pchFile, pvData, cubDataToRead);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_FileWriteAsync(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, BNM::Types::uint cubData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileWriteAsync");
			return (T)__bnm__method__(instancePtr, pchFile, pvData, cubData);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_FileReadAsync(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile, BNM::Types::uint nOffset, BNM::Types::uint cubToRead) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileReadAsync");
			return (T)__bnm__method__(instancePtr, pchFile, nOffset, cubToRead);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileReadAsyncComplete(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hReadCall, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvBuffer, BNM::Types::uint cubToRead) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileReadAsyncComplete");
			return (T)__bnm__method__(instancePtr, hReadCall, pvBuffer, cubToRead);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileForget(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileForget");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileDelete(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileDelete");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_FileShare(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileShare");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_SetSyncPlatforms(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile, int eRemoteStoragePlatform) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_SetSyncPlatforms");
			return (T)__bnm__method__(instancePtr, pchFile, eRemoteStoragePlatform);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_FileWriteStreamOpen(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileWriteStreamOpen");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileWriteStreamWriteChunk(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* writeHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileWriteStreamWriteChunk");
			return (T)__bnm__method__(instancePtr, writeHandle, pvData, cubData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileWriteStreamClose(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* writeHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileWriteStreamClose");
			return (T)__bnm__method__(instancePtr, writeHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileWriteStreamCancel(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* writeHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileWriteStreamCancel");
			return (T)__bnm__method__(instancePtr, writeHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FileExists(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FileExists");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_FilePersisted(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_FilePersisted");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamRemoteStorage_GetFileSize(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetFileSize");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ISteamRemoteStorage_GetFileTimestamp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetFileTimestamp");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: Steamworks.ERemoteStoragePlatform */
		template <typename T = int> static T ISteamRemoteStorage_GetSyncPlatforms(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetSyncPlatforms");
			return (T)__bnm__method__(instancePtr, pchFile);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamRemoteStorage_GetFileCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetFileCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamRemoteStorage_GetFileNameAndSize(BNM::Types::nuint instancePtr, int iFile, BNM::IL2CPP::Il2CppObject** pnFileSizeInBytes) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetFileNameAndSize");
			return (T)__bnm__method__(instancePtr, iFile, pnFileSizeInBytes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_GetQuota(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pnTotalBytes, BNM::IL2CPP::Il2CppObject** puAvailableBytes) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetQuota");
			return (T)__bnm__method__(instancePtr, pnTotalBytes, puAvailableBytes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_IsCloudEnabledForAccount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_IsCloudEnabledForAccount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_IsCloudEnabledForApp(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_IsCloudEnabledForApp");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamRemoteStorage_SetCloudEnabledForApp(BNM::Types::nuint instancePtr, bool bEnabled) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_SetCloudEnabledForApp");
			return (T)__bnm__method__(instancePtr, bEnabled);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_UGCDownload(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hContent, BNM::Types::uint unPriority) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UGCDownload");
			return (T)__bnm__method__(instancePtr, hContent, unPriority);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_GetUGCDownloadProgress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hContent, BNM::IL2CPP::Il2CppObject** pnBytesDownloaded, BNM::IL2CPP::Il2CppObject** pnBytesExpected) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetUGCDownloadProgress");
			return (T)__bnm__method__(instancePtr, hContent, pnBytesDownloaded, pnBytesExpected);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_GetUGCDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hContent, BNM::IL2CPP::Il2CppObject** pnAppID, BNM::IL2CPP::Il2CppObject** ppchName, BNM::IL2CPP::Il2CppObject** pnFileSizeInBytes, BNM::IL2CPP::Il2CppObject** pSteamIDOwner) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetUGCDetails");
			return (T)__bnm__method__(instancePtr, hContent, pnAppID, ppchName, pnFileSizeInBytes, pSteamIDOwner);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamRemoteStorage_UGCRead(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hContent, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubDataToRead, BNM::Types::uint cOffset, int eAction) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::Types::uint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UGCRead");
			return (T)__bnm__method__(instancePtr, hContent, pvData, cubDataToRead, cOffset, eAction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamRemoteStorage_GetCachedUGCCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetCachedUGCCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_GetCachedUGCHandle(BNM::Types::nuint instancePtr, int iCachedContent) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetCachedUGCHandle");
			return (T)__bnm__method__(instancePtr, iCachedContent);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_PublishWorkshopFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFile, BNM::IL2CPP::Il2CppObject* pchPreviewFile, BNM::IL2CPP::Il2CppObject* nConsumerAppId, BNM::IL2CPP::Il2CppObject* pchTitle, BNM::IL2CPP::Il2CppObject* pchDescription, int eVisibility, BNM::Types::nuint pTags, int eWorkshopFileType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_PublishWorkshopFile");
			return (T)__bnm__method__(instancePtr, pchFile, pchPreviewFile, nConsumerAppId, pchTitle, pchDescription, eVisibility, pTags, eWorkshopFileType);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_CreatePublishedFileUpdateRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_CreatePublishedFileUpdateRequest");
			return (T)__bnm__method__(instancePtr, unPublishedFileId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFileFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::IL2CPP::Il2CppObject* pchFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFileFile");
			return (T)__bnm__method__(instancePtr, updateHandle, pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFilePreviewFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::IL2CPP::Il2CppObject* pchPreviewFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFilePreviewFile");
			return (T)__bnm__method__(instancePtr, updateHandle, pchPreviewFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFileTitle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::IL2CPP::Il2CppObject* pchTitle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFileTitle");
			return (T)__bnm__method__(instancePtr, updateHandle, pchTitle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFileDescription(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::IL2CPP::Il2CppObject* pchDescription) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFileDescription");
			return (T)__bnm__method__(instancePtr, updateHandle, pchDescription);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFileVisibility(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, int eVisibility) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFileVisibility");
			return (T)__bnm__method__(instancePtr, updateHandle, eVisibility);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFileTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Types::nuint pTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFileTags");
			return (T)__bnm__method__(instancePtr, updateHandle, pTags);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_CommitPublishedFileUpdate(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_CommitPublishedFileUpdate");
			return (T)__bnm__method__(instancePtr, updateHandle);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_GetPublishedFileDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId, BNM::Types::uint unMaxSecondsOld) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetPublishedFileDetails");
			return (T)__bnm__method__(instancePtr, unPublishedFileId, unMaxSecondsOld);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_DeletePublishedFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_DeletePublishedFile");
			return (T)__bnm__method__(instancePtr, unPublishedFileId);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_EnumerateUserPublishedFiles(BNM::Types::nuint instancePtr, BNM::Types::uint unStartIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_EnumerateUserPublishedFiles");
			return (T)__bnm__method__(instancePtr, unStartIndex);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_SubscribePublishedFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_SubscribePublishedFile");
			return (T)__bnm__method__(instancePtr, unPublishedFileId);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_EnumerateUserSubscribedFiles(BNM::Types::nuint instancePtr, BNM::Types::uint unStartIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_EnumerateUserSubscribedFiles");
			return (T)__bnm__method__(instancePtr, unStartIndex);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_UnsubscribePublishedFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UnsubscribePublishedFile");
			return (T)__bnm__method__(instancePtr, unPublishedFileId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::IL2CPP::Il2CppObject* pchChangeDescription) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription");
			return (T)__bnm__method__(instancePtr, updateHandle, pchChangeDescription);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_GetPublishedItemVoteDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetPublishedItemVoteDetails");
			return (T)__bnm__method__(instancePtr, unPublishedFileId);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_UpdateUserPublishedItemVote(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId, bool bVoteUp) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UpdateUserPublishedItemVote");
			return (T)__bnm__method__(instancePtr, unPublishedFileId, bVoteUp);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_GetUserPublishedItemVoteDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_GetUserPublishedItemVoteDetails");
			return (T)__bnm__method__(instancePtr, unPublishedFileId);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamId, BNM::Types::uint unStartIndex, BNM::Types::nuint pRequiredTags, BNM::Types::nuint pExcludedTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles");
			return (T)__bnm__method__(instancePtr, steamId, unStartIndex, pRequiredTags, pExcludedTags);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_PublishVideo(BNM::Types::nuint instancePtr, int eVideoProvider, BNM::IL2CPP::Il2CppObject* pchVideoAccount, BNM::IL2CPP::Il2CppObject* pchVideoIdentifier, BNM::IL2CPP::Il2CppObject* pchPreviewFile, BNM::IL2CPP::Il2CppObject* nConsumerAppId, BNM::IL2CPP::Il2CppObject* pchTitle, BNM::IL2CPP::Il2CppObject* pchDescription, int eVisibility, BNM::Types::nuint pTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_PublishVideo");
			return (T)__bnm__method__(instancePtr, eVideoProvider, pchVideoAccount, pchVideoIdentifier, pchPreviewFile, nConsumerAppId, pchTitle, pchDescription, eVisibility, pTags);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_SetUserPublishedFileAction(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unPublishedFileId, int eAction) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_SetUserPublishedFileAction");
			return (T)__bnm__method__(instancePtr, unPublishedFileId, eAction);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(BNM::Types::nuint instancePtr, int eAction, BNM::Types::uint unStartIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_EnumeratePublishedFilesByUserAction");
			return (T)__bnm__method__(instancePtr, eAction, unStartIndex);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(BNM::Types::nuint instancePtr, int eEnumerationType, BNM::Types::uint unStartIndex, BNM::Types::uint unCount, BNM::Types::uint unDays, BNM::Types::nuint pTags, BNM::Types::nuint pUserTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::uint, BNM::Types::uint, BNM::Types::uint, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_EnumeratePublishedWorkshopFiles");
			return (T)__bnm__method__(instancePtr, eEnumerationType, unStartIndex, unCount, unDays, pTags, pUserTags);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamRemoteStorage_UGCDownloadToLocation(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hContent, BNM::IL2CPP::Il2CppObject* pchLocation, BNM::Types::uint unPriority) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamRemoteStorage_UGCDownloadToLocation");
			return (T)__bnm__method__(instancePtr, hContent, pchLocation, unPriority);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamScreenshots_WriteScreenshot(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubRGB, BNM::Types::uint cubRGB, int nWidth, int nHeight) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_WriteScreenshot");
			return (T)__bnm__method__(instancePtr, pubRGB, cubRGB, nWidth, nHeight);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamScreenshots_AddScreenshotToLibrary(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchFilename, BNM::IL2CPP::Il2CppObject* pchThumbnailFilename, int nWidth, int nHeight) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_AddScreenshotToLibrary");
			return (T)__bnm__method__(instancePtr, pchFilename, pchThumbnailFilename, nWidth, nHeight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamScreenshots_TriggerScreenshot(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_TriggerScreenshot");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamScreenshots_HookScreenshots(BNM::Types::nuint instancePtr, bool bHook) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_HookScreenshots");
			return (T)__bnm__method__(instancePtr, bHook);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamScreenshots_SetLocation(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hScreenshot, BNM::IL2CPP::Il2CppObject* pchLocation) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_SetLocation");
			return (T)__bnm__method__(instancePtr, hScreenshot, pchLocation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamScreenshots_TagUser(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hScreenshot, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_TagUser");
			return (T)__bnm__method__(instancePtr, hScreenshot, steamID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamScreenshots_TagPublishedFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hScreenshot, BNM::IL2CPP::Il2CppObject* unPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_TagPublishedFile");
			return (T)__bnm__method__(instancePtr, hScreenshot, unPublishedFileID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamScreenshots_IsScreenshotsHooked(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_IsScreenshotsHooked");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamScreenshots_AddVRScreenshotToLibrary(BNM::Types::nuint instancePtr, int eType, BNM::IL2CPP::Il2CppObject* pchFilename, BNM::IL2CPP::Il2CppObject* pchVRFilename) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamScreenshots_AddVRScreenshotToLibrary");
			return (T)__bnm__method__(instancePtr, eType, pchFilename, pchVRFilename);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_CreateQueryUserUGCRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unAccountID, int eListType, int eMatchingUGCType, int eSortOrder, BNM::IL2CPP::Il2CppObject* nCreatorAppID, BNM::IL2CPP::Il2CppObject* nConsumerAppID, BNM::Types::uint unPage) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_CreateQueryUserUGCRequest");
			return (T)__bnm__method__(instancePtr, unAccountID, eListType, eMatchingUGCType, eSortOrder, nCreatorAppID, nConsumerAppID, unPage);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_CreateQueryAllUGCRequestPage(BNM::Types::nuint instancePtr, int eQueryType, int eMatchingeMatchingUGCTypeFileType, BNM::IL2CPP::Il2CppObject* nCreatorAppID, BNM::IL2CPP::Il2CppObject* nConsumerAppID, BNM::Types::uint unPage) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_CreateQueryAllUGCRequestPage");
			return (T)__bnm__method__(instancePtr, eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, unPage);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_CreateQueryAllUGCRequestCursor(BNM::Types::nuint instancePtr, int eQueryType, int eMatchingeMatchingUGCTypeFileType, BNM::IL2CPP::Il2CppObject* nCreatorAppID, BNM::IL2CPP::Il2CppObject* nConsumerAppID, BNM::IL2CPP::Il2CppObject* pchCursor) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_CreateQueryAllUGCRequestCursor");
			return (T)__bnm__method__(instancePtr, eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, pchCursor);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_CreateQueryUGCDetailsRequest(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecPublishedFileID, BNM::Types::uint unNumPublishedFileIDs) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_CreateQueryUGCDetailsRequest");
			return (T)__bnm__method__(instancePtr, pvecPublishedFileID, unNumPublishedFileIDs);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_SendQueryUGCRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SendQueryUGCRequest");
			return (T)__bnm__method__(instancePtr, handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCResult(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject** pDetails) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCResult");
			return (T)__bnm__method__(instancePtr, handle, index, pDetails);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCPreviewURL(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Types::nuint pchURL, BNM::Types::uint cchURLSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCPreviewURL");
			return (T)__bnm__method__(instancePtr, handle, index, pchURL, cchURLSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCMetadata(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Types::nuint pchMetadata, BNM::Types::uint cchMetadatasize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCMetadata");
			return (T)__bnm__method__(instancePtr, handle, index, pchMetadata, cchMetadatasize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCChildren(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecPublishedFileID, BNM::Types::uint cMaxEntries) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCChildren");
			return (T)__bnm__method__(instancePtr, handle, index, pvecPublishedFileID, cMaxEntries);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCStatistic(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, int eStatType, BNM::IL2CPP::Il2CppObject** pStatValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCStatistic");
			return (T)__bnm__method__(instancePtr, handle, index, eStatType, pStatValue);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUGC_GetQueryUGCNumAdditionalPreviews(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCNumAdditionalPreviews");
			return (T)__bnm__method__(instancePtr, handle, index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCAdditionalPreview(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Types::uint previewIndex, BNM::Types::nuint pchURLOrVideoID, BNM::Types::uint cchURLSize, BNM::Types::nuint pchOriginalFileName, BNM::Types::uint cchOriginalFileNameSize, int* pPreviewType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint, int*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCAdditionalPreview");
			return (T)__bnm__method__(instancePtr, handle, index, previewIndex, pchURLOrVideoID, cchURLSize, pchOriginalFileName, cchOriginalFileNameSize, pPreviewType);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUGC_GetQueryUGCNumKeyValueTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCNumKeyValueTags");
			return (T)__bnm__method__(instancePtr, handle, index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryUGCKeyValueTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Types::uint keyValueTagIndex, BNM::Types::nuint pchKey, BNM::Types::uint cchKeySize, BNM::Types::nuint pchValue, BNM::Types::uint cchValueSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryUGCKeyValueTag");
			return (T)__bnm__method__(instancePtr, handle, index, keyValueTagIndex, pchKey, cchKeySize, pchValue, cchValueSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetQueryFirstUGCKeyValueTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject* pchKey, BNM::Types::nuint pchValue, BNM::Types::uint cchValueSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetQueryFirstUGCKeyValueTag");
			return (T)__bnm__method__(instancePtr, handle, index, pchKey, pchValue, cchValueSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_ReleaseQueryUGCRequest(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_ReleaseQueryUGCRequest");
			return (T)__bnm__method__(instancePtr, handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddRequiredTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pTagName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddRequiredTag");
			return (T)__bnm__method__(instancePtr, handle, pTagName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddRequiredTagGroup(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::nuint pTagGroups) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddRequiredTagGroup");
			return (T)__bnm__method__(instancePtr, handle, pTagGroups);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddExcludedTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pTagName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddExcludedTag");
			return (T)__bnm__method__(instancePtr, handle, pTagName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnOnlyIDs(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnOnlyIDs) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnOnlyIDs");
			return (T)__bnm__method__(instancePtr, handle, bReturnOnlyIDs);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnKeyValueTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnKeyValueTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnKeyValueTags");
			return (T)__bnm__method__(instancePtr, handle, bReturnKeyValueTags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnLongDescription(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnLongDescription) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnLongDescription");
			return (T)__bnm__method__(instancePtr, handle, bReturnLongDescription);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnMetadata(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnMetadata) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnMetadata");
			return (T)__bnm__method__(instancePtr, handle, bReturnMetadata);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnChildren(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnChildren) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnChildren");
			return (T)__bnm__method__(instancePtr, handle, bReturnChildren);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnAdditionalPreviews(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnAdditionalPreviews) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnAdditionalPreviews");
			return (T)__bnm__method__(instancePtr, handle, bReturnAdditionalPreviews);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnTotalOnly(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bReturnTotalOnly) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnTotalOnly");
			return (T)__bnm__method__(instancePtr, handle, bReturnTotalOnly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetReturnPlaytimeStats(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint unDays) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetReturnPlaytimeStats");
			return (T)__bnm__method__(instancePtr, handle, unDays);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetLanguage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchLanguage) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetLanguage");
			return (T)__bnm__method__(instancePtr, handle, pchLanguage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetAllowCachedResponse(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint unMaxAgeSeconds) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetAllowCachedResponse");
			return (T)__bnm__method__(instancePtr, handle, unMaxAgeSeconds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetCloudFileNameFilter(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pMatchCloudFileName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetCloudFileNameFilter");
			return (T)__bnm__method__(instancePtr, handle, pMatchCloudFileName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetMatchAnyTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bMatchAnyTag) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetMatchAnyTag");
			return (T)__bnm__method__(instancePtr, handle, bMatchAnyTag);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetSearchText(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pSearchText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetSearchText");
			return (T)__bnm__method__(instancePtr, handle, pSearchText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetRankedByTrendDays(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint unDays) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetRankedByTrendDays");
			return (T)__bnm__method__(instancePtr, handle, unDays);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddRequiredKeyValueTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pKey, BNM::IL2CPP::Il2CppObject* pValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddRequiredKeyValueTag");
			return (T)__bnm__method__(instancePtr, handle, pKey, pValue);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_RequestUGCDetails(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::Types::uint unMaxAgeSeconds) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RequestUGCDetails");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, unMaxAgeSeconds);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_CreateItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nConsumerAppId, int eFileType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_CreateItem");
			return (T)__bnm__method__(instancePtr, nConsumerAppId, eFileType);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_StartItemUpdate(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nConsumerAppId, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_StartItemUpdate");
			return (T)__bnm__method__(instancePtr, nConsumerAppId, nPublishedFileID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemTitle(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchTitle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemTitle");
			return (T)__bnm__method__(instancePtr, handle, pchTitle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemDescription(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchDescription) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemDescription");
			return (T)__bnm__method__(instancePtr, handle, pchDescription);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemUpdateLanguage(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchLanguage) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemUpdateLanguage");
			return (T)__bnm__method__(instancePtr, handle, pchLanguage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemMetadata(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchMetaData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemMetadata");
			return (T)__bnm__method__(instancePtr, handle, pchMetaData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemVisibility(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, int eVisibility) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemVisibility");
			return (T)__bnm__method__(instancePtr, handle, eVisibility);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Types::nuint pTags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemTags");
			return (T)__bnm__method__(instancePtr, updateHandle, pTags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemContent(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pszContentFolder) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemContent");
			return (T)__bnm__method__(instancePtr, handle, pszContentFolder);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetItemPreview(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pszPreviewFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetItemPreview");
			return (T)__bnm__method__(instancePtr, handle, pszPreviewFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_SetAllowLegacyUpload(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, bool bAllowLegacyUpload) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetAllowLegacyUpload");
			return (T)__bnm__method__(instancePtr, handle, bAllowLegacyUpload);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_RemoveAllItemKeyValueTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RemoveAllItemKeyValueTags");
			return (T)__bnm__method__(instancePtr, handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_RemoveItemKeyValueTags(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RemoveItemKeyValueTags");
			return (T)__bnm__method__(instancePtr, handle, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddItemKeyValueTag(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchKey, BNM::IL2CPP::Il2CppObject* pchValue) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddItemKeyValueTag");
			return (T)__bnm__method__(instancePtr, handle, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddItemPreviewFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pszPreviewFile, int type) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddItemPreviewFile");
			return (T)__bnm__method__(instancePtr, handle, pszPreviewFile, type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_AddItemPreviewVideo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pszVideoID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddItemPreviewVideo");
			return (T)__bnm__method__(instancePtr, handle, pszVideoID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_UpdateItemPreviewFile(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject* pszPreviewFile) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_UpdateItemPreviewFile");
			return (T)__bnm__method__(instancePtr, handle, index, pszPreviewFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_UpdateItemPreviewVideo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject* pszVideoID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_UpdateItemPreviewVideo");
			return (T)__bnm__method__(instancePtr, handle, index, pszVideoID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_RemoveItemPreview(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RemoveItemPreview");
			return (T)__bnm__method__(instancePtr, handle, index);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_SubmitItemUpdate(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* pchChangeNote) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SubmitItemUpdate");
			return (T)__bnm__method__(instancePtr, handle, pchChangeNote);
		}
		/* @brief Orig Type: Steamworks.EItemUpdateStatus */
		template <typename T = int> static T ISteamUGC_GetItemUpdateProgress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** punBytesProcessed, BNM::IL2CPP::Il2CppObject** punBytesTotal) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetItemUpdateProgress");
			return (T)__bnm__method__(instancePtr, handle, punBytesProcessed, punBytesTotal);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_SetUserItemVote(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, bool bVoteUp) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SetUserItemVote");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, bVoteUp);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_GetUserItemVote(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetUserItemVote");
			return (T)__bnm__method__(instancePtr, nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_AddItemToFavorites(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppId, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddItemToFavorites");
			return (T)__bnm__method__(instancePtr, nAppId, nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_RemoveItemFromFavorites(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nAppId, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RemoveItemFromFavorites");
			return (T)__bnm__method__(instancePtr, nAppId, nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_SubscribeItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SubscribeItem");
			return (T)__bnm__method__(instancePtr, nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_UnsubscribeItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_UnsubscribeItem");
			return (T)__bnm__method__(instancePtr, nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUGC_GetNumSubscribedItems(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetNumSubscribedItems");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUGC_GetSubscribedItems(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecPublishedFileID, BNM::Types::uint cMaxEntries) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetSubscribedItems");
			return (T)__bnm__method__(instancePtr, pvecPublishedFileID, cMaxEntries);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUGC_GetItemState(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetItemState");
			return (T)__bnm__method__(instancePtr, nPublishedFileID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetItemInstallInfo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject** punSizeOnDisk, BNM::Types::nuint pchFolder, BNM::Types::uint cchFolderSize, BNM::IL2CPP::Il2CppObject** punTimeStamp) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::Types::nuint, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetItemInstallInfo");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, punSizeOnDisk, pchFolder, cchFolderSize, punTimeStamp);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_GetItemDownloadInfo(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject** punBytesDownloaded, BNM::IL2CPP::Il2CppObject** punBytesTotal) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetItemDownloadInfo");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, punBytesDownloaded, punBytesTotal);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_DownloadItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, bool bHighPriority) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_DownloadItem");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, bHighPriority);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUGC_BInitWorkshopForGameServer(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unWorkshopDepotID, BNM::IL2CPP::Il2CppObject* pszFolder) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_BInitWorkshopForGameServer");
			return (T)__bnm__method__(instancePtr, unWorkshopDepotID, pszFolder);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUGC_SuspendDownloads(BNM::Types::nuint instancePtr, bool bSuspend) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_SuspendDownloads");
			return (T)__bnm__method__(instancePtr, bSuspend);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_StartPlaytimeTracking(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecPublishedFileID, BNM::Types::uint unNumPublishedFileIDs) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_StartPlaytimeTracking");
			return (T)__bnm__method__(instancePtr, pvecPublishedFileID, unNumPublishedFileIDs);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_StopPlaytimeTracking(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pvecPublishedFileID, BNM::Types::uint unNumPublishedFileIDs) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_StopPlaytimeTracking");
			return (T)__bnm__method__(instancePtr, pvecPublishedFileID, unNumPublishedFileIDs);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_StopPlaytimeTrackingForAllItems(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_StopPlaytimeTrackingForAllItems");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_AddDependency(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nParentPublishedFileID, BNM::IL2CPP::Il2CppObject* nChildPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddDependency");
			return (T)__bnm__method__(instancePtr, nParentPublishedFileID, nChildPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_RemoveDependency(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nParentPublishedFileID, BNM::IL2CPP::Il2CppObject* nChildPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RemoveDependency");
			return (T)__bnm__method__(instancePtr, nParentPublishedFileID, nChildPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_AddAppDependency(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_AddAppDependency");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, nAppID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_RemoveAppDependency(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject* nAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_RemoveAppDependency");
			return (T)__bnm__method__(instancePtr, nPublishedFileID, nAppID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_GetAppDependencies(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_GetAppDependencies");
			return (T)__bnm__method__(instancePtr, nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUGC_DeleteItem(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUGC_DeleteItem");
			return (T)__bnm__method__(instancePtr, nPublishedFileID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUser_GetHSteamUser(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetHSteamUser");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_BLoggedOn(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BLoggedOn");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUser_GetSteamID(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetSteamID");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUser_InitiateGameConnection(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pAuthBlob, int cbMaxAuthBlob, BNM::IL2CPP::Il2CppObject* steamIDGameServer, BNM::Types::uint unIPServer, BNM::Types::ushort usPortServer, bool bSecure) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::ushort, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_InitiateGameConnection");
			return (T)__bnm__method__(instancePtr, pAuthBlob, cbMaxAuthBlob, steamIDGameServer, unIPServer, usPortServer, bSecure);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_TerminateGameConnection(BNM::Types::nuint instancePtr, BNM::Types::uint unIPServer, BNM::Types::ushort usPortServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_TerminateGameConnection");
			return (T)__bnm__method__(instancePtr, unIPServer, usPortServer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_TrackAppUsageEvent(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* gameID, int eAppUsageEvent, BNM::IL2CPP::Il2CppObject* pchExtraInfo) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_TrackAppUsageEvent");
			return (T)__bnm__method__(instancePtr, gameID, eAppUsageEvent, pchExtraInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_GetUserDataFolder(BNM::Types::nuint instancePtr, BNM::Types::nuint pchBuffer, int cubBuffer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetUserDataFolder");
			return (T)__bnm__method__(instancePtr, pchBuffer, cubBuffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_StartVoiceRecording(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_StartVoiceRecording");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_StopVoiceRecording(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_StopVoiceRecording");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EVoiceResult */
		template <typename T = int> static T ISteamUser_GetAvailableVoice(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pcbCompressed, BNM::Types::nuint pcbUncompressed_Deprecated, BNM::Types::uint nUncompressedVoiceDesiredSampleRate_Deprecated) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetAvailableVoice");
			return (T)__bnm__method__(instancePtr, pcbCompressed, pcbUncompressed_Deprecated, nUncompressedVoiceDesiredSampleRate_Deprecated);
		}
		/* @brief Orig Type: Steamworks.EVoiceResult */
		template <typename T = int> static T ISteamUser_GetVoice(BNM::Types::nuint instancePtr, bool bWantCompressed, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDestBuffer, BNM::Types::uint cbDestBufferSize, BNM::IL2CPP::Il2CppObject** nBytesWritten, bool bWantUncompressed_Deprecated, BNM::Types::nuint pUncompressedDestBuffer_Deprecated, BNM::Types::uint cbUncompressedDestBufferSize_Deprecated, BNM::Types::nuint nUncompressBytesWritten_Deprecated, BNM::Types::uint nUncompressedVoiceDesiredSampleRate_Deprecated) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, bool, BNM::Types::nuint, BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetVoice");
			return (T)__bnm__method__(instancePtr, bWantCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten, bWantUncompressed_Deprecated, pUncompressedDestBuffer_Deprecated, cbUncompressedDestBufferSize_Deprecated, nUncompressBytesWritten_Deprecated, nUncompressedVoiceDesiredSampleRate_Deprecated);
		}
		/* @brief Orig Type: Steamworks.EVoiceResult */
		template <typename T = int> static T ISteamUser_DecompressVoice(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pCompressed, BNM::Types::uint cbCompressed, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDestBuffer, BNM::Types::uint cbDestBufferSize, BNM::IL2CPP::Il2CppObject** nBytesWritten, BNM::Types::uint nDesiredSampleRate) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_DecompressVoice");
			return (T)__bnm__method__(instancePtr, pCompressed, cbCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten, nDesiredSampleRate);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUser_GetVoiceOptimalSampleRate(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetVoiceOptimalSampleRate");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUser_GetAuthSessionTicket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTicket, int cbMaxTicket, BNM::IL2CPP::Il2CppObject** pcbTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetAuthSessionTicket");
			return (T)__bnm__method__(instancePtr, pTicket, cbMaxTicket, pcbTicket);
		}
		/* @brief Orig Type: Steamworks.EBeginAuthSessionResult */
		template <typename T = int> static T ISteamUser_BeginAuthSession(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pAuthTicket, int cbAuthTicket, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BeginAuthSession");
			return (T)__bnm__method__(instancePtr, pAuthTicket, cbAuthTicket, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_EndAuthSession(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_EndAuthSession");
			return (T)__bnm__method__(instancePtr, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_CancelAuthTicket(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hAuthTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_CancelAuthTicket");
			return (T)__bnm__method__(instancePtr, hAuthTicket);
		}
		/* @brief Orig Type: Steamworks.EUserHasLicenseForAppResult */
		template <typename T = int> static T ISteamUser_UserHasLicenseForApp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamID, BNM::IL2CPP::Il2CppObject* appID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_UserHasLicenseForApp");
			return (T)__bnm__method__(instancePtr, steamID, appID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_BIsBehindNAT(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BIsBehindNAT");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUser_AdvertiseGame(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDGameServer, BNM::Types::uint unIPServer, BNM::Types::ushort usPortServer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::ushort))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_AdvertiseGame");
			return (T)__bnm__method__(instancePtr, steamIDGameServer, unIPServer, usPortServer);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUser_RequestEncryptedAppTicket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDataToInclude, int cbDataToInclude) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_RequestEncryptedAppTicket");
			return (T)__bnm__method__(instancePtr, pDataToInclude, cbDataToInclude);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_GetEncryptedAppTicket(BNM::Types::nuint instancePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTicket, int cbMaxTicket, BNM::IL2CPP::Il2CppObject** pcbTicket) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetEncryptedAppTicket");
			return (T)__bnm__method__(instancePtr, pTicket, cbMaxTicket, pcbTicket);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUser_GetGameBadgeLevel(BNM::Types::nuint instancePtr, int nSeries, bool bFoil) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetGameBadgeLevel");
			return (T)__bnm__method__(instancePtr, nSeries, bFoil);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUser_GetPlayerSteamLevel(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetPlayerSteamLevel");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUser_RequestStoreAuthURL(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchRedirectURL) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_RequestStoreAuthURL");
			return (T)__bnm__method__(instancePtr, pchRedirectURL);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_BIsPhoneVerified(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BIsPhoneVerified");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_BIsTwoFactorEnabled(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BIsTwoFactorEnabled");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_BIsPhoneIdentifying(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BIsPhoneIdentifying");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUser_BIsPhoneRequiringVerification(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_BIsPhoneRequiringVerification");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUser_GetMarketEligibility(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetMarketEligibility");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUser_GetDurationControl(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUser_GetDurationControl");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_RequestCurrentStats(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_RequestCurrentStats");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetStatInt32(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetStatInt32");
			return (T)__bnm__method__(instancePtr, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetStatFloat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetStatFloat");
			return (T)__bnm__method__(instancePtr, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_SetStatInt32(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, int nData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_SetStatInt32");
			return (T)__bnm__method__(instancePtr, pchName, nData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_SetStatFloat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, float fData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_SetStatFloat");
			return (T)__bnm__method__(instancePtr, pchName, fData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_UpdateAvgRateStat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, float flCountThisSession, double dSessionLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, float, double))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_UpdateAvgRateStat");
			return (T)__bnm__method__(instancePtr, pchName, flCountThisSession, dSessionLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetAchievement");
			return (T)__bnm__method__(instancePtr, pchName, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_SetAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_SetAchievement");
			return (T)__bnm__method__(instancePtr, pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_ClearAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_ClearAchievement");
			return (T)__bnm__method__(instancePtr, pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetAchievementAndUnlockTime(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved, BNM::IL2CPP::Il2CppObject** punUnlockTime) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetAchievementAndUnlockTime");
			return (T)__bnm__method__(instancePtr, pchName, pbAchieved, punUnlockTime);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_StoreStats(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_StoreStats");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUserStats_GetAchievementIcon(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetAchievementIcon");
			return (T)__bnm__method__(instancePtr, pchName);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamUserStats_GetAchievementDisplayAttribute(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject* pchKey) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetAchievementDisplayAttribute");
			return (T)__bnm__method__(instancePtr, pchName, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_IndicateAchievementProgress(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::Types::uint nCurProgress, BNM::Types::uint nMaxProgress) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_IndicateAchievementProgress");
			return (T)__bnm__method__(instancePtr, pchName, nCurProgress, nMaxProgress);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUserStats_GetNumAchievements(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetNumAchievements");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamUserStats_GetAchievementName(BNM::Types::nuint instancePtr, BNM::Types::uint iAchievement) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetAchievementName");
			return (T)__bnm__method__(instancePtr, iAchievement);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_RequestUserStats(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_RequestUserStats");
			return (T)__bnm__method__(instancePtr, steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetUserStatInt32(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetUserStatInt32");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetUserStatFloat(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetUserStatFloat");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetUserAchievement(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetUserAchievement");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetUserAchievementAndUnlockTime(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved, BNM::IL2CPP::Il2CppObject** punUnlockTime) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetUserAchievementAndUnlockTime");
			return (T)__bnm__method__(instancePtr, steamIDUser, pchName, pbAchieved, punUnlockTime);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_ResetAllStats(BNM::Types::nuint instancePtr, bool bAchievementsToo) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_ResetAllStats");
			return (T)__bnm__method__(instancePtr, bAchievementsToo);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_FindOrCreateLeaderboard(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchLeaderboardName, int eLeaderboardSortMethod, int eLeaderboardDisplayType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_FindOrCreateLeaderboard");
			return (T)__bnm__method__(instancePtr, pchLeaderboardName, eLeaderboardSortMethod, eLeaderboardDisplayType);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_FindLeaderboard(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchLeaderboardName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_FindLeaderboard");
			return (T)__bnm__method__(instancePtr, pchLeaderboardName);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamUserStats_GetLeaderboardName(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetLeaderboardName");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUserStats_GetLeaderboardEntryCount(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetLeaderboardEntryCount");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard);
		}
		/* @brief Orig Type: Steamworks.ELeaderboardSortMethod */
		template <typename T = int> static T ISteamUserStats_GetLeaderboardSortMethod(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetLeaderboardSortMethod");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard);
		}
		/* @brief Orig Type: Steamworks.ELeaderboardDisplayType */
		template <typename T = int> static T ISteamUserStats_GetLeaderboardDisplayType(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetLeaderboardDisplayType");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_DownloadLeaderboardEntries(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, int eLeaderboardDataRequest, int nRangeStart, int nRangeEnd) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_DownloadLeaderboardEntries");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard, eLeaderboardDataRequest, nRangeStart, nRangeEnd);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_DownloadLeaderboardEntriesForUsers(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** prgUsers, int cUsers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_DownloadLeaderboardEntriesForUsers");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard, prgUsers, cUsers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetDownloadedLeaderboardEntry(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboardEntries, int index, BNM::IL2CPP::Il2CppObject** pLeaderboardEntry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pDetails, int cDetailsMax) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetDownloadedLeaderboardEntry");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboardEntries, index, pLeaderboardEntry, pDetails, cDetailsMax);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_UploadLeaderboardScore(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, int eLeaderboardUploadScoreMethod, int nScore, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pScoreDetails, int cScoreDetailsCount) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_UploadLeaderboardScore");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard, eLeaderboardUploadScoreMethod, nScore, pScoreDetails, cScoreDetailsCount);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_AttachLeaderboardUGC(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, BNM::IL2CPP::Il2CppObject* hUGC) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_AttachLeaderboardUGC");
			return (T)__bnm__method__(instancePtr, hSteamLeaderboard, hUGC);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_GetNumberOfCurrentPlayers(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetNumberOfCurrentPlayers");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_RequestGlobalAchievementPercentages(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_RequestGlobalAchievementPercentages");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUserStats_GetMostAchievedAchievementInfo(BNM::Types::nuint instancePtr, BNM::Types::nuint pchName, BNM::Types::uint unNameBufLen, BNM::IL2CPP::Il2CppObject** pflPercent, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetMostAchievedAchievementInfo");
			return (T)__bnm__method__(instancePtr, pchName, unNameBufLen, pflPercent, pbAchieved);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUserStats_GetNextMostAchievedAchievementInfo(BNM::Types::nuint instancePtr, int iIteratorPrevious, BNM::Types::nuint pchName, BNM::Types::uint unNameBufLen, BNM::IL2CPP::Il2CppObject** pflPercent, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::nuint, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetNextMostAchievedAchievementInfo");
			return (T)__bnm__method__(instancePtr, iIteratorPrevious, pchName, unNameBufLen, pflPercent, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetAchievementAchievedPercent(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchName, BNM::IL2CPP::Il2CppObject** pflPercent) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetAchievementAchievedPercent");
			return (T)__bnm__method__(instancePtr, pchName, pflPercent);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUserStats_RequestGlobalStats(BNM::Types::nuint instancePtr, int nHistoryDays) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_RequestGlobalStats");
			return (T)__bnm__method__(instancePtr, nHistoryDays);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetGlobalStatInt64(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchStatName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetGlobalStatInt64");
			return (T)__bnm__method__(instancePtr, pchStatName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUserStats_GetGlobalStatDouble(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchStatName, BNM::IL2CPP::Il2CppObject** pData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetGlobalStatDouble");
			return (T)__bnm__method__(instancePtr, pchStatName, pData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUserStats_GetGlobalStatHistoryInt64(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchStatName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pData, BNM::Types::uint cubData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetGlobalStatHistoryInt64");
			return (T)__bnm__method__(instancePtr, pchStatName, pData, cubData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUserStats_GetGlobalStatHistoryDouble(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pchStatName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pData, BNM::Types::uint cubData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUserStats_GetGlobalStatHistoryDouble");
			return (T)__bnm__method__(instancePtr, pchStatName, pData, cubData);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUtils_GetSecondsSinceAppActive(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetSecondsSinceAppActive");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUtils_GetSecondsSinceComputerActive(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetSecondsSinceComputerActive");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: Steamworks.EUniverse */
		template <typename T = int> static T ISteamUtils_GetConnectedUniverse(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetConnectedUniverse");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUtils_GetServerRealTime(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetServerRealTime");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamUtils_GetIPCountry(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetIPCountry");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_GetImageSize(BNM::Types::nuint instancePtr, int iImage, BNM::IL2CPP::Il2CppObject** pnWidth, BNM::IL2CPP::Il2CppObject** pnHeight) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetImageSize");
			return (T)__bnm__method__(instancePtr, iImage, pnWidth, pnHeight);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_GetImageRGBA(BNM::Types::nuint instancePtr, int iImage, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, int nDestBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetImageRGBA");
			return (T)__bnm__method__(instancePtr, iImage, pubDest, nDestBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_GetCSERIPPort(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** unIP, BNM::IL2CPP::Il2CppObject** usPort) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetCSERIPPort");
			return (T)__bnm__method__(instancePtr, unIP, usPort);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ISteamUtils_GetCurrentBatteryPower(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetCurrentBatteryPower");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUtils_GetAppID(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetAppID");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUtils_SetOverlayNotificationPosition(BNM::Types::nuint instancePtr, int eNotificationPosition) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_SetOverlayNotificationPosition");
			return (T)__bnm__method__(instancePtr, eNotificationPosition);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_IsAPICallCompleted(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamAPICall, BNM::IL2CPP::Il2CppObject** pbFailed) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_IsAPICallCompleted");
			return (T)__bnm__method__(instancePtr, hSteamAPICall, pbFailed);
		}
		/* @brief Orig Type: Steamworks.ESteamAPICallFailure */
		template <typename T = int> static T ISteamUtils_GetAPICallFailureReason(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamAPICall) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetAPICallFailureReason");
			return (T)__bnm__method__(instancePtr, hSteamAPICall);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_GetAPICallResult(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* hSteamAPICall, BNM::Types::nuint pCallback, int cubCallback, int iCallbackExpected, BNM::IL2CPP::Il2CppObject** pbFailed) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetAPICallResult");
			return (T)__bnm__method__(instancePtr, hSteamAPICall, pCallback, cubCallback, iCallbackExpected, pbFailed);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUtils_GetIPCCallCount(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetIPCCallCount");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUtils_SetWarningMessageHook(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* pFunction) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_SetWarningMessageHook");
			return (T)__bnm__method__(instancePtr, pFunction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_IsOverlayEnabled(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_IsOverlayEnabled");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_BOverlayNeedsPresent(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_BOverlayNeedsPresent");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ISteamUtils_CheckFileSignature(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* szFileName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_CheckFileSignature");
			return (T)__bnm__method__(instancePtr, szFileName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_ShowGamepadTextInput(BNM::Types::nuint instancePtr, int eInputMode, int eLineInputMode, BNM::IL2CPP::Il2CppObject* pchDescription, BNM::Types::uint unCharMax, BNM::IL2CPP::Il2CppObject* pchExistingText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_ShowGamepadTextInput");
			return (T)__bnm__method__(instancePtr, eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ISteamUtils_GetEnteredGamepadTextLength(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetEnteredGamepadTextLength");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_GetEnteredGamepadTextInput(BNM::Types::nuint instancePtr, BNM::Types::nuint pchText, BNM::Types::uint cchText) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetEnteredGamepadTextInput");
			return (T)__bnm__method__(instancePtr, pchText, cchText);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ISteamUtils_GetSteamUILanguage(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetSteamUILanguage");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_IsSteamRunningInVR(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_IsSteamRunningInVR");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUtils_SetOverlayNotificationInset(BNM::Types::nuint instancePtr, int nHorizontalInset, int nVerticalInset) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_SetOverlayNotificationInset");
			return (T)__bnm__method__(instancePtr, nHorizontalInset, nVerticalInset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_IsSteamInBigPictureMode(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_IsSteamInBigPictureMode");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUtils_StartVRDashboard(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_StartVRDashboard");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_IsVRHeadsetStreamingEnabled(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_IsVRHeadsetStreamingEnabled");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamUtils_SetVRHeadsetStreamingEnabled(BNM::Types::nuint instancePtr, bool bEnabled) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_SetVRHeadsetStreamingEnabled");
			return (T)__bnm__method__(instancePtr, bEnabled);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_IsSteamChinaLauncher(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_IsSteamChinaLauncher");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamUtils_InitFilterText(BNM::Types::nuint instancePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_InitFilterText");
			return (T)__bnm__method__(instancePtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ISteamUtils_FilterText(BNM::Types::nuint instancePtr, BNM::Types::nuint pchOutFilteredText, BNM::Types::uint nByteSizeOutFilteredText, BNM::IL2CPP::Il2CppObject* pchInputMessage, bool bLegalOnly) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_FilterText");
			return (T)__bnm__method__(instancePtr, pchOutFilteredText, nByteSizeOutFilteredText, pchInputMessage, bLegalOnly);
		}
		/* @brief Orig Type: Steamworks.ESteamIPv6ConnectivityState */
		template <typename T = int> static T ISteamUtils_GetIPv6ConnectivityState(BNM::Types::nuint instancePtr, int eProtocol) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamUtils_GetIPv6ConnectivityState");
			return (T)__bnm__method__(instancePtr, eProtocol);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamVideo_GetVideoURL(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unVideoAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamVideo_GetVideoURL");
			return (T)__bnm__method__(instancePtr, unVideoAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamVideo_IsBroadcasting(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject** pnNumViewers) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamVideo_IsBroadcasting");
			return (T)__bnm__method__(instancePtr, pnNumViewers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ISteamVideo_GetOPFSettings(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unVideoAppID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamVideo_GetOPFSettings");
			return (T)__bnm__method__(instancePtr, unVideoAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ISteamVideo_GetOPFStringForApp(BNM::Types::nuint instancePtr, BNM::IL2CPP::Il2CppObject* unVideoAppID, BNM::Types::nuint pchBuffer, BNM::IL2CPP::Il2CppObject* pnBufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Steamworks::NativeMethods::ISteamVideo_GetOPFStringForApp");
			return (T)__bnm__method__(instancePtr, unVideoAppID, pchBuffer, pnBufferSize);
		}
		
	};
}

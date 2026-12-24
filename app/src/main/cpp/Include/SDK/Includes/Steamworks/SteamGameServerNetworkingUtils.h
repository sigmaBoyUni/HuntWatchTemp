#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerNetworkingUtils

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerNetworkingUtils", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T AllocateMessage(int cbAllocateBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateMessage", 1);
			return __bnm__method__(cbAllocateBuffer);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingAvailability */
		template <typename T = int> static T GetRelayNetworkStatus(BNM::IL2CPP::Il2CppObject** pDetails) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRelayNetworkStatus", 1);
			return __bnm__method__(pDetails);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetLocalPingLocation(BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalPingLocation", 1);
			return __bnm__method__(result);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T EstimatePingTimeBetweenTwoLocations(BNM::IL2CPP::Il2CppObject* location1, BNM::IL2CPP::Il2CppObject* location2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EstimatePingTimeBetweenTwoLocations", 2);
			return __bnm__method__(location1, location2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T EstimatePingTimeFromLocalHost(BNM::IL2CPP::Il2CppObject* remoteLocation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EstimatePingTimeFromLocalHost", 1);
			return __bnm__method__(remoteLocation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConvertPingLocationToString(BNM::IL2CPP::Il2CppObject* location, BNM::IL2CPP::Il2CppObject** pszBuf, int cchBufSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertPingLocationToString", 3);
			return __bnm__method__(location, pszBuf, cchBufSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParsePingLocationString(BNM::Structures::Mono::String* pszString, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParsePingLocationString", 2);
			return __bnm__method__(pszString, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckPingDataUpToDate(float flMaxAgeSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPingDataUpToDate", 1);
			return __bnm__method__(flMaxAgeSeconds);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPingToDataCenter(BNM::IL2CPP::Il2CppObject* popID, BNM::IL2CPP::Il2CppObject** pViaRelayPoP) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPingToDataCenter", 2);
			return __bnm__method__(popID, pViaRelayPoP);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDirectPingToPOP(BNM::IL2CPP::Il2CppObject* popID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectPingToPOP", 1);
			return __bnm__method__(popID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPOPCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPOPCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPOPList(BNM::IL2CPP::Il2CppObject** list, int nListSz) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPOPList", 2);
			return __bnm__method__(list, nListSz);
		}
		/* @brief Orig Type: Steamworks.SteamNetworkingMicroseconds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLocalTimestamp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalTimestamp", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDebugOutputFunction(int eDetailLevel, BNM::IL2CPP::Il2CppObject* pfnFunc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDebugOutputFunction", 2);
			return __bnm__method__(eDetailLevel, pfnFunc);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetConfigValue(int eValue, int eScopeType, BNM::Types::nuint scopeObj, int eDataType, BNM::Types::nuint pArg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConfigValue", 5);
			return __bnm__method__(eValue, eScopeType, scopeObj, eDataType, pArg);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingGetConfigValueResult */
		template <typename T = int> static T GetConfigValue(int eValue, int eScopeType, BNM::Types::nuint scopeObj, int* pOutDataType, BNM::Types::nuint pResult, BNM::IL2CPP::Il2CppObject** cbResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfigValue", 6);
			return __bnm__method__(eValue, eScopeType, scopeObj, pOutDataType, pResult, cbResult);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetConfigValueInfo(int eValue, BNM::Types::nuint pOutName, int* pOutDataType, int* pOutScope, int* pOutNextValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfigValueInfo", 5);
			return __bnm__method__(eValue, pOutName, pOutDataType, pOutScope, pOutNextValue);
		}
		/* @brief Orig Type: Steamworks.ESteamNetworkingConfigValue */
		template <typename T = int> static T GetFirstConfigValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstConfigValue", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamNetworkingIPAddr_ToString(BNM::IL2CPP::Il2CppObject* addr, BNM::IL2CPP::Il2CppObject** buf, BNM::Types::uint cbBuf, bool bWithPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SteamNetworkingIPAddr_ToString", 4);
			return __bnm__method__(addr, buf, cbBuf, bWithPort);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamNetworkingIPAddr_ParseString(BNM::IL2CPP::Il2CppObject** pAddr, BNM::Structures::Mono::String* pszStr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SteamNetworkingIPAddr_ParseString", 2);
			return __bnm__method__(pAddr, pszStr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamNetworkingIdentity_ToString(BNM::IL2CPP::Il2CppObject* identity, BNM::IL2CPP::Il2CppObject** buf, BNM::Types::uint cbBuf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SteamNetworkingIdentity_ToString", 3);
			return __bnm__method__(identity, buf, cbBuf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SteamNetworkingIdentity_ParseString(BNM::IL2CPP::Il2CppObject** pIdentity, BNM::Structures::Mono::String* pszStr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SteamNetworkingIdentity_ParseString", 2);
			return __bnm__method__(pIdentity, pszStr);
		}
		
	};
}

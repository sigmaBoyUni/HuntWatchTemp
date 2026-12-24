#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerApps

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerApps", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsSubscribed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsSubscribed", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsLowViolence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsLowViolence", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsCybercafe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsCybercafe", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsVACBanned() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsVACBanned", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetCurrentGameLanguage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentGameLanguage", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAvailableGameLanguages() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAvailableGameLanguages", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsSubscribedApp(BNM::IL2CPP::Il2CppObject* appID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsSubscribedApp", 1);
			return __bnm__method__(appID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsDlcInstalled(BNM::IL2CPP::Il2CppObject* appID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsDlcInstalled", 1);
			return __bnm__method__(appID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetEarliestPurchaseUnixTime(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEarliestPurchaseUnixTime", 1);
			return __bnm__method__(nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsSubscribedFromFreeWeekend() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsSubscribedFromFreeWeekend", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDLCCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDLCCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BGetDLCDataByIndex(int iDLC, BNM::IL2CPP::Il2CppObject** pAppID, BNM::IL2CPP::Il2CppObject** pbAvailable, BNM::IL2CPP::Il2CppObject** pchName, int cchNameBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BGetDLCDataByIndex", 5);
			return __bnm__method__(iDLC, pAppID, pbAvailable, pchName, cchNameBufferSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InstallDLC(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallDLC", 1);
			return __bnm__method__(nAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UninstallDLC(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UninstallDLC", 1);
			return __bnm__method__(nAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestAppProofOfPurchaseKey(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestAppProofOfPurchaseKey", 1);
			return __bnm__method__(nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetCurrentBetaName(BNM::IL2CPP::Il2CppObject** pchName, int cchNameBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentBetaName", 2);
			return __bnm__method__(pchName, cchNameBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MarkContentCorrupt(bool bMissingFilesOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkContentCorrupt", 1);
			return __bnm__method__(bMissingFilesOnly);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetInstalledDepots(BNM::IL2CPP::Il2CppObject* appID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecDepots, BNM::Types::uint cMaxDepots) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstalledDepots", 3);
			return __bnm__method__(appID, pvecDepots, cMaxDepots);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetAppInstallDir(BNM::IL2CPP::Il2CppObject* appID, BNM::IL2CPP::Il2CppObject** pchFolder, BNM::Types::uint cchFolderBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppInstallDir", 3);
			return __bnm__method__(appID, pchFolder, cchFolderBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsAppInstalled(BNM::IL2CPP::Il2CppObject* appID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsAppInstalled", 1);
			return __bnm__method__(appID);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAppOwner() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppOwner", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetLaunchQueryParam(BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchQueryParam", 1);
			return __bnm__method__(pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDlcDownloadProgress(BNM::IL2CPP::Il2CppObject* nAppID, BNM::IL2CPP::Il2CppObject** punBytesDownloaded, BNM::IL2CPP::Il2CppObject** punBytesTotal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDlcDownloadProgress", 3);
			return __bnm__method__(nAppID, punBytesDownloaded, punBytesTotal);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAppBuildId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppBuildId", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestAllProofOfPurchaseKeys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestAllProofOfPurchaseKeys", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFileDetails(BNM::Structures::Mono::String* pszFileName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileDetails", 1);
			return __bnm__method__(pszFileName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLaunchCommandLine(BNM::IL2CPP::Il2CppObject** pszCommandLine, int cubCommandLine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchCommandLine", 2);
			return __bnm__method__(pszCommandLine, cubCommandLine);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsSubscribedFromFamilySharing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsSubscribedFromFamilySharing", 0);
			return __bnm__method__();
		}
		
	};
}

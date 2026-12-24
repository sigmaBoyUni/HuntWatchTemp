#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamUser

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamUser", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.HSteamUser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHSteamUser() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHSteamUser", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BLoggedOn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BLoggedOn", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSteamID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamID", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InitiateGameConnection(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pAuthBlob, int cbMaxAuthBlob, BNM::IL2CPP::Il2CppObject* steamIDGameServer, BNM::Types::uint unIPServer, BNM::Types::ushort usPortServer, bool bSecure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitiateGameConnection", 6);
			return __bnm__method__(pAuthBlob, cbMaxAuthBlob, steamIDGameServer, unIPServer, usPortServer, bSecure);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TerminateGameConnection(BNM::Types::uint unIPServer, BNM::Types::ushort usPortServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TerminateGameConnection", 2);
			return __bnm__method__(unIPServer, usPortServer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TrackAppUsageEvent(BNM::IL2CPP::Il2CppObject* gameID, int eAppUsageEvent, BNM::Structures::Mono::String* pchExtraInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackAppUsageEvent", 3);
			return __bnm__method__(gameID, eAppUsageEvent, pchExtraInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserDataFolder(BNM::IL2CPP::Il2CppObject** pchBuffer, int cubBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserDataFolder", 2);
			return __bnm__method__(pchBuffer, cubBuffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartVoiceRecording() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartVoiceRecording", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StopVoiceRecording() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopVoiceRecording", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EVoiceResult */
		template <typename T = int> static T GetAvailableVoice(BNM::IL2CPP::Il2CppObject** pcbCompressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAvailableVoice", 1);
			return __bnm__method__(pcbCompressed);
		}
		/* @brief Orig Type: Steamworks.EVoiceResult */
		template <typename T = int> static T GetVoice(bool bWantCompressed, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDestBuffer, BNM::Types::uint cbDestBufferSize, BNM::IL2CPP::Il2CppObject** nBytesWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoice", 4);
			return __bnm__method__(bWantCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten);
		}
		/* @brief Orig Type: Steamworks.EVoiceResult */
		template <typename T = int> static T DecompressVoice(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pCompressed, BNM::Types::uint cbCompressed, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDestBuffer, BNM::Types::uint cbDestBufferSize, BNM::IL2CPP::Il2CppObject** nBytesWritten, BNM::Types::uint nDesiredSampleRate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecompressVoice", 6);
			return __bnm__method__(pCompressed, cbCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten, nDesiredSampleRate);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetVoiceOptimalSampleRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoiceOptimalSampleRate", 0);
			return __bnm__method__();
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
		template <typename T = bool> static T BIsBehindNAT() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsBehindNAT", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AdvertiseGame(BNM::IL2CPP::Il2CppObject* steamIDGameServer, BNM::Types::uint unIPServer, BNM::Types::ushort usPortServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdvertiseGame", 3);
			return __bnm__method__(steamIDGameServer, unIPServer, usPortServer);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestEncryptedAppTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDataToInclude, int cbDataToInclude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestEncryptedAppTicket", 2);
			return __bnm__method__(pDataToInclude, cbDataToInclude);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEncryptedAppTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTicket, int cbMaxTicket, BNM::IL2CPP::Il2CppObject** pcbTicket) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncryptedAppTicket", 3);
			return __bnm__method__(pTicket, cbMaxTicket, pcbTicket);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGameBadgeLevel(int nSeries, bool bFoil) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameBadgeLevel", 2);
			return __bnm__method__(nSeries, bFoil);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPlayerSteamLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerSteamLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestStoreAuthURL(BNM::Structures::Mono::String* pchRedirectURL) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestStoreAuthURL", 1);
			return __bnm__method__(pchRedirectURL);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsPhoneVerified() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsPhoneVerified", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsTwoFactorEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsTwoFactorEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsPhoneIdentifying() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsPhoneIdentifying", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsPhoneRequiringVerification() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsPhoneRequiringVerification", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMarketEligibility() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMarketEligibility", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDurationControl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDurationControl", 0);
			return __bnm__method__();
		}
		
	};
}

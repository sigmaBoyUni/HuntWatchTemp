#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerUtils

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerUtils", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetSecondsSinceAppActive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecondsSinceAppActive", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetSecondsSinceComputerActive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecondsSinceComputerActive", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EUniverse */
		template <typename T = int> static T GetConnectedUniverse() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectedUniverse", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetServerRealTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerRealTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetIPCountry() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIPCountry", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetImageSize(int iImage, BNM::IL2CPP::Il2CppObject** pnWidth, BNM::IL2CPP::Il2CppObject** pnHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetImageSize", 3);
			return __bnm__method__(iImage, pnWidth, pnHeight);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetImageRGBA(int iImage, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubDest, int nDestBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetImageRGBA", 3);
			return __bnm__method__(iImage, pubDest, nDestBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetCSERIPPort(BNM::IL2CPP::Il2CppObject** unIP, BNM::IL2CPP::Il2CppObject** usPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCSERIPPort", 2);
			return __bnm__method__(unIP, usPort);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T GetCurrentBatteryPower() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentBatteryPower", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.AppId_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAppID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppID", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetOverlayNotificationPosition(int eNotificationPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayNotificationPosition", 1);
			return __bnm__method__(eNotificationPosition);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAPICallCompleted(BNM::IL2CPP::Il2CppObject* hSteamAPICall, BNM::IL2CPP::Il2CppObject** pbFailed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAPICallCompleted", 2);
			return __bnm__method__(hSteamAPICall, pbFailed);
		}
		/* @brief Orig Type: Steamworks.ESteamAPICallFailure */
		template <typename T = int> static T GetAPICallFailureReason(BNM::IL2CPP::Il2CppObject* hSteamAPICall) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAPICallFailureReason", 1);
			return __bnm__method__(hSteamAPICall);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAPICallResult(BNM::IL2CPP::Il2CppObject* hSteamAPICall, BNM::Types::nuint pCallback, int cubCallback, int iCallbackExpected, BNM::IL2CPP::Il2CppObject** pbFailed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAPICallResult", 5);
			return __bnm__method__(hSteamAPICall, pCallback, cubCallback, iCallbackExpected, pbFailed);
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
		template <typename T = bool> static T IsOverlayEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOverlayEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BOverlayNeedsPresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BOverlayNeedsPresent", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CheckFileSignature(BNM::Structures::Mono::String* szFileName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckFileSignature", 1);
			return __bnm__method__(szFileName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShowGamepadTextInput(int eInputMode, int eLineInputMode, BNM::Structures::Mono::String* pchDescription, BNM::Types::uint unCharMax, BNM::Structures::Mono::String* pchExistingText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowGamepadTextInput", 5);
			return __bnm__method__(eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetEnteredGamepadTextLength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnteredGamepadTextLength", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEnteredGamepadTextInput(BNM::IL2CPP::Il2CppObject** pchText, BNM::Types::uint cchText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnteredGamepadTextInput", 2);
			return __bnm__method__(pchText, cchText);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetSteamUILanguage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamUILanguage", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSteamRunningInVR() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSteamRunningInVR", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayNotificationInset", 2);
			return __bnm__method__(nHorizontalInset, nVerticalInset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSteamInBigPictureMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSteamInBigPictureMode", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartVRDashboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartVRDashboard", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsVRHeadsetStreamingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsVRHeadsetStreamingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetVRHeadsetStreamingEnabled(bool bEnabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVRHeadsetStreamingEnabled", 1);
			return __bnm__method__(bEnabled);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSteamChinaLauncher() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSteamChinaLauncher", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InitFilterText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitFilterText", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FilterText(BNM::IL2CPP::Il2CppObject** pchOutFilteredText, BNM::Types::uint nByteSizeOutFilteredText, BNM::Structures::Mono::String* pchInputMessage, bool bLegalOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterText", 4);
			return __bnm__method__(pchOutFilteredText, nByteSizeOutFilteredText, pchInputMessage, bLegalOnly);
		}
		/* @brief Orig Type: Steamworks.ESteamIPv6ConnectivityState */
		template <typename T = int> static T GetIPv6ConnectivityState(int eProtocol) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIPv6ConnectivityState", 1);
			return __bnm__method__(eProtocol);
		}
		
	};
}

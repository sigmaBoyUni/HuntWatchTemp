#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamHTMLSurface

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamHTMLSurface", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Shutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateBrowser(BNM::Structures::Mono::String* pchUserAgent, BNM::Structures::Mono::String* pchUserCSS) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateBrowser", 2);
			return __bnm__method__(pchUserAgent, pchUserCSS);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveBrowser(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBrowser", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoadURL(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Structures::Mono::String* pchURL, BNM::Structures::Mono::String* pchPostData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadURL", 3);
			return __bnm__method__(unBrowserHandle, pchURL, pchPostData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSize(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint unWidth, BNM::Types::uint unHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSize", 3);
			return __bnm__method__(unBrowserHandle, unWidth, unHeight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StopLoad(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopLoad", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reload(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reload", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoBack(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoBack", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoForward(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoForward", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddHeader(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddHeader", 3);
			return __bnm__method__(unBrowserHandle, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExecuteJavascript(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Structures::Mono::String* pchScript) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteJavascript", 2);
			return __bnm__method__(unBrowserHandle, pchScript);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MouseUp(BNM::IL2CPP::Il2CppObject* unBrowserHandle, int eMouseButton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseUp", 2);
			return __bnm__method__(unBrowserHandle, eMouseButton);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MouseDown(BNM::IL2CPP::Il2CppObject* unBrowserHandle, int eMouseButton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseDown", 2);
			return __bnm__method__(unBrowserHandle, eMouseButton);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MouseDoubleClick(BNM::IL2CPP::Il2CppObject* unBrowserHandle, int eMouseButton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseDoubleClick", 2);
			return __bnm__method__(unBrowserHandle, eMouseButton);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MouseMove(BNM::IL2CPP::Il2CppObject* unBrowserHandle, int x, int y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseMove", 3);
			return __bnm__method__(unBrowserHandle, x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MouseWheel(BNM::IL2CPP::Il2CppObject* unBrowserHandle, int nDelta) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseWheel", 2);
			return __bnm__method__(unBrowserHandle, nDelta);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T KeyDown(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nNativeKeyCode, int eHTMLKeyModifiers, bool bIsSystemKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyDown", 4);
			return __bnm__method__(unBrowserHandle, nNativeKeyCode, eHTMLKeyModifiers, bIsSystemKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T KeyUp(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nNativeKeyCode, int eHTMLKeyModifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyUp", 3);
			return __bnm__method__(unBrowserHandle, nNativeKeyCode, eHTMLKeyModifiers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T KeyChar(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint cUnicodeChar, int eHTMLKeyModifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyChar", 3);
			return __bnm__method__(unBrowserHandle, cUnicodeChar, eHTMLKeyModifiers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetHorizontalScroll(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nAbsolutePixelScroll) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHorizontalScroll", 2);
			return __bnm__method__(unBrowserHandle, nAbsolutePixelScroll);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetVerticalScroll(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::uint nAbsolutePixelScroll) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVerticalScroll", 2);
			return __bnm__method__(unBrowserHandle, nAbsolutePixelScroll);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetKeyFocus(BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bHasKeyFocus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyFocus", 2);
			return __bnm__method__(unBrowserHandle, bHasKeyFocus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ViewSource(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ViewSource", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyToClipboard(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToClipboard", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PasteFromClipboard(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PasteFromClipboard", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Find(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Structures::Mono::String* pchSearchStr, bool bCurrentlyInFind, bool bReverse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 4);
			return __bnm__method__(unBrowserHandle, pchSearchStr, bCurrentlyInFind, bReverse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StopFind(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopFind", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLinkAtPosition(BNM::IL2CPP::Il2CppObject* unBrowserHandle, int x, int y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinkAtPosition", 3);
			return __bnm__method__(unBrowserHandle, x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCookie(BNM::Structures::Mono::String* pchHostname, BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue, BNM::Structures::Mono::String* pchPath, BNM::Types::uint nExpires, bool bSecure, bool bHTTPOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCookie", 7);
			return __bnm__method__(pchHostname, pchKey, pchValue, pchPath, nExpires, bSecure, bHTTPOnly);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetPageScaleFactor(BNM::IL2CPP::Il2CppObject* unBrowserHandle, float flZoom, int nPointX, int nPointY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPageScaleFactor", 4);
			return __bnm__method__(unBrowserHandle, flZoom, nPointX, nPointY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBackgroundMode(BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bBackgroundMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBackgroundMode", 2);
			return __bnm__method__(unBrowserHandle, bBackgroundMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDPIScalingFactor(BNM::IL2CPP::Il2CppObject* unBrowserHandle, float flDPIScaling) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDPIScalingFactor", 2);
			return __bnm__method__(unBrowserHandle, flDPIScaling);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OpenDeveloperTools(BNM::IL2CPP::Il2CppObject* unBrowserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenDeveloperTools", 1);
			return __bnm__method__(unBrowserHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AllowStartRequest(BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bAllowed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllowStartRequest", 2);
			return __bnm__method__(unBrowserHandle, bAllowed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T JSDialogResponse(BNM::IL2CPP::Il2CppObject* unBrowserHandle, bool bResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JSDialogResponse", 2);
			return __bnm__method__(unBrowserHandle, bResult);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FileLoadDialogResponse(BNM::IL2CPP::Il2CppObject* unBrowserHandle, BNM::Types::nuint pchSelectedFiles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileLoadDialogResponse", 2);
			return __bnm__method__(unBrowserHandle, pchSelectedFiles);
		}
		
	};
}

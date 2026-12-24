#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamScreenshots

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamScreenshots", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.ScreenshotHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WriteScreenshot(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubRGB, BNM::Types::uint cubRGB, int nWidth, int nHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteScreenshot", 4);
			return __bnm__method__(pubRGB, cubRGB, nWidth, nHeight);
		}
		/* @brief Orig Type: Steamworks.ScreenshotHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddScreenshotToLibrary(BNM::Structures::Mono::String* pchFilename, BNM::Structures::Mono::String* pchThumbnailFilename, int nWidth, int nHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddScreenshotToLibrary", 4);
			return __bnm__method__(pchFilename, pchThumbnailFilename, nWidth, nHeight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerScreenshot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerScreenshot", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T HookScreenshots(bool bHook) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookScreenshots", 1);
			return __bnm__method__(bHook);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLocation(BNM::IL2CPP::Il2CppObject* hScreenshot, BNM::Structures::Mono::String* pchLocation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocation", 2);
			return __bnm__method__(hScreenshot, pchLocation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TagUser(BNM::IL2CPP::Il2CppObject* hScreenshot, BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TagUser", 2);
			return __bnm__method__(hScreenshot, steamID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TagPublishedFile(BNM::IL2CPP::Il2CppObject* hScreenshot, BNM::IL2CPP::Il2CppObject* unPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TagPublishedFile", 2);
			return __bnm__method__(hScreenshot, unPublishedFileID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsScreenshotsHooked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsScreenshotsHooked", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.ScreenshotHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddVRScreenshotToLibrary(int eType, BNM::Structures::Mono::String* pchFilename, BNM::Structures::Mono::String* pchVRFilename) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddVRScreenshotToLibrary", 3);
			return __bnm__method__(eType, pchFilename, pchVRFilename);
		}
		
	};
}

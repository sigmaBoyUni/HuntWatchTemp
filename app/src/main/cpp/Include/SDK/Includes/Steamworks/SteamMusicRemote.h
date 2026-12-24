#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamMusicRemote

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamMusicRemote", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RegisterSteamMusicRemote(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterSteamMusicRemote", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DeregisterSteamMusicRemote() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeregisterSteamMusicRemote", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsCurrentMusicRemote() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsCurrentMusicRemote", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BActivationSuccess(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BActivationSuccess", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDisplayName(BNM::Structures::Mono::String* pchDisplayName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDisplayName", 1);
			return __bnm__method__(pchDisplayName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetPNGIcon_64x64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvBuffer, BNM::Types::uint cbBufferLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPNGIcon_64x64", 2);
			return __bnm__method__(pvBuffer, cbBufferLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnablePlayPrevious(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnablePlayPrevious", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnablePlayNext(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnablePlayNext", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnableShuffled(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableShuffled", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnableLooped(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableLooped", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnableQueue(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableQueue", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnablePlaylists(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnablePlaylists", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePlaybackStatus(int nStatus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePlaybackStatus", 1);
			return __bnm__method__(nStatus);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateShuffled(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateShuffled", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateLooped(bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLooped", 1);
			return __bnm__method__(bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateVolume(float flValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVolume", 1);
			return __bnm__method__(flValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CurrentEntryWillChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentEntryWillChange", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CurrentEntryIsAvailable(bool bAvailable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentEntryIsAvailable", 1);
			return __bnm__method__(bAvailable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateCurrentEntryText(BNM::Structures::Mono::String* pchText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCurrentEntryText", 1);
			return __bnm__method__(pchText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateCurrentEntryElapsedSeconds(int nValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCurrentEntryElapsedSeconds", 1);
			return __bnm__method__(nValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateCurrentEntryCoverArt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvBuffer, BNM::Types::uint cbBufferLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCurrentEntryCoverArt", 2);
			return __bnm__method__(pvBuffer, cbBufferLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CurrentEntryDidChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentEntryDidChange", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T QueueWillChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueWillChange", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ResetQueueEntries() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetQueueEntries", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetQueueEntry(int nID, int nPosition, BNM::Structures::Mono::String* pchEntryText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetQueueEntry", 3);
			return __bnm__method__(nID, nPosition, pchEntryText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetCurrentQueueEntry(int nID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentQueueEntry", 1);
			return __bnm__method__(nID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T QueueDidChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueDidChange", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PlaylistWillChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaylistWillChange", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ResetPlaylistEntries() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPlaylistEntries", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetPlaylistEntry(int nID, int nPosition, BNM::Structures::Mono::String* pchEntryText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlaylistEntry", 3);
			return __bnm__method__(nID, nPosition, pchEntryText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetCurrentPlaylistEntry(int nID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentPlaylistEntry", 1);
			return __bnm__method__(nID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PlaylistDidChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaylistDidChange", 0);
			return __bnm__method__();
		}
		
	};
}

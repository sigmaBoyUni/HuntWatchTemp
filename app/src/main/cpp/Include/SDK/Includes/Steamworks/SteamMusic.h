#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamMusic

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamMusic", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsPlaying() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsPlaying", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.AudioPlayback_Status */
		template <typename T = int> static T GetPlaybackStatus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlaybackStatus", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Play() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Pause() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pause", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayPrevious() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayPrevious", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayNext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayNext", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetVolume(float flVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVolume", 1);
			return __bnm__method__(flVolume);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetVolume() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVolume", 0);
			return __bnm__method__();
		}
		
	};
}

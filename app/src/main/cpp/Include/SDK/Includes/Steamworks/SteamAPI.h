#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamAPI

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamAPI", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Shutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RestartAppIfNecessary(BNM::IL2CPP::Il2CppObject* unOwnAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestartAppIfNecessary", 1);
			return __bnm__method__(unOwnAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseCurrentThreadMemory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCurrentThreadMemory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RunCallbacks() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunCallbacks", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSteamRunning() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSteamRunning", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.HSteamPipe */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHSteamPipe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHSteamPipe", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.HSteamUser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHSteamUser() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHSteamUser", 0);
			return __bnm__method__();
		}
		
	};
}

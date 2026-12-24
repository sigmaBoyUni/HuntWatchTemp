#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class GameServer

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GameServer", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Init(BNM::Types::uint unIP, BNM::Types::ushort usSteamPort, BNM::Types::ushort usGamePort, BNM::Types::ushort usQueryPort, int eServerMode, BNM::Structures::Mono::String* pchVersionString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 6);
			return __bnm__method__(unIP, usSteamPort, usGamePort, usQueryPort, eServerMode, pchVersionString);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Shutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RunCallbacks() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunCallbacks", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseCurrentThreadMemory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCurrentThreadMemory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BSecure() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BSecure", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSteamID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSteamID", 0);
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

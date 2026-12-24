#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamRemotePlay

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamRemotePlay", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetSessionCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.RemotePlaySessionID_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSessionID(int iSessionIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionID", 1);
			return __bnm__method__(iSessionIndex);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSessionSteamID(BNM::IL2CPP::Il2CppObject* unSessionID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionSteamID", 1);
			return __bnm__method__(unSessionID);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetSessionClientName(BNM::IL2CPP::Il2CppObject* unSessionID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionClientName", 1);
			return __bnm__method__(unSessionID);
		}
		/* @brief Orig Type: Steamworks.ESteamDeviceFormFactor */
		template <typename T = int> static T GetSessionClientFormFactor(BNM::IL2CPP::Il2CppObject* unSessionID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionClientFormFactor", 1);
			return __bnm__method__(unSessionID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BGetSessionClientResolution(BNM::IL2CPP::Il2CppObject* unSessionID, BNM::IL2CPP::Il2CppObject** pnResolutionX, BNM::IL2CPP::Il2CppObject** pnResolutionY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BGetSessionClientResolution", 3);
			return __bnm__method__(unSessionID, pnResolutionX, pnResolutionY);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BSendRemotePlayTogetherInvite(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BSendRemotePlayTogetherInvite", 1);
			return __bnm__method__(steamIDFriend);
		}
		
	};
}

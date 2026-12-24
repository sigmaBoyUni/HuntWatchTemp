#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerStats

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerStats", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestUserStats(BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestUserStats", 1);
			return __bnm__method__(steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserStat(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserStat", 3);
			return __bnm__method__(steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserStat_1(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserStat", 3);
			return __bnm__method__(steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserAchievement(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserAchievement", 3);
			return __bnm__method__(steamIDUser, pchName, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetUserStat(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, int nData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserStat", 3);
			return __bnm__method__(steamIDUser, pchName, nData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetUserStat_1(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, float fData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserStat", 3);
			return __bnm__method__(steamIDUser, pchName, fData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateUserAvgRateStat(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, float flCountThisSession, double dSessionLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUserAvgRateStat", 4);
			return __bnm__method__(steamIDUser, pchName, flCountThisSession, dSessionLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetUserAchievement(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserAchievement", 2);
			return __bnm__method__(steamIDUser, pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ClearUserAchievement(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearUserAchievement", 2);
			return __bnm__method__(steamIDUser, pchName);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StoreUserStats(BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreUserStats", 1);
			return __bnm__method__(steamIDUser);
		}
		
	};
}

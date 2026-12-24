#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamParentalSettings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamParentalSettings", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsParentalLockEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsParentalLockEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsParentalLockLocked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsParentalLockLocked", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsAppBlocked(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsAppBlocked", 1);
			return __bnm__method__(nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsAppInBlockList(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsAppInBlockList", 1);
			return __bnm__method__(nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsFeatureBlocked(int eFeature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsFeatureBlocked", 1);
			return __bnm__method__(eFeature);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsFeatureInBlockList(int eFeature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsFeatureInBlockList", 1);
			return __bnm__method__(eFeature);
		}
		
	};
}

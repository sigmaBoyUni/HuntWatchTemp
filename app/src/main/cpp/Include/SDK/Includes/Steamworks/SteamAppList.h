#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamAppList

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamAppList", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetNumInstalledApps() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumInstalledApps", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetInstalledApps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecAppID, BNM::Types::uint unMaxAppIDs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstalledApps", 2);
			return __bnm__method__(pvecAppID, unMaxAppIDs);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAppName(BNM::IL2CPP::Il2CppObject* nAppID, BNM::IL2CPP::Il2CppObject** pchName, int cchNameMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppName", 3);
			return __bnm__method__(nAppID, pchName, cchNameMax);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAppInstallDir(BNM::IL2CPP::Il2CppObject* nAppID, BNM::IL2CPP::Il2CppObject** pchDirectory, int cchNameMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppInstallDir", 3);
			return __bnm__method__(nAppID, pchDirectory, cchNameMax);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAppBuildId(BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppBuildId", 1);
			return __bnm__method__(nAppID);
		}
		
	};
}

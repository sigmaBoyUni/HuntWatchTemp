#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamVideo

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamVideo", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetVideoURL(BNM::IL2CPP::Il2CppObject* unVideoAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVideoURL", 1);
			return __bnm__method__(unVideoAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsBroadcasting(BNM::IL2CPP::Il2CppObject** pnNumViewers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBroadcasting", 1);
			return __bnm__method__(pnNumViewers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetOPFSettings(BNM::IL2CPP::Il2CppObject* unVideoAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOPFSettings", 1);
			return __bnm__method__(unVideoAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetOPFStringForApp(BNM::IL2CPP::Il2CppObject* unVideoAppID, BNM::IL2CPP::Il2CppObject** pchBuffer, BNM::IL2CPP::Il2CppObject* pnBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOPFStringForApp", 3);
			return __bnm__method__(unVideoAppID, pchBuffer, pnBufferSize);
		}
		
	};
}

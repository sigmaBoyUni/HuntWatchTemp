#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class ILobbyCallbacks
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "ILobbyCallbacks", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinedLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLeftLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRoomListUpdate(void* /*GENERICTYPE*/ roomList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomListUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLobbyStatisticsUpdate(void* /*GENERICTYPE*/ lobbyStatistics) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLobbyStatisticsUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lobbyStatistics);
			}
			
		};
	}
}

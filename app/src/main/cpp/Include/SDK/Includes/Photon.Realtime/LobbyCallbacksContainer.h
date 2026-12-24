#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class LobbyCallbacksContainer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "LobbyCallbacksContainer", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T client() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingClient */
			void set_client(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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

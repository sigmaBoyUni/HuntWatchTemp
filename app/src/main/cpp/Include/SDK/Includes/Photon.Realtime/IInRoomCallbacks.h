#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class IInRoomCallbacks
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "IInRoomCallbacks", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerEnteredRoom(BNM::IL2CPP::Il2CppObject* newPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerEnteredRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerLeftRoom(BNM::IL2CPP::Il2CppObject* otherPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerLeftRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRoomPropertiesUpdate(BNM::IL2CPP::Il2CppObject* propertiesThatChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomPropertiesUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesThatChanged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerPropertiesUpdate(BNM::IL2CPP::Il2CppObject* targetPlayer, BNM::IL2CPP::Il2CppObject* changedProps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerPropertiesUpdate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPlayer, changedProps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMasterClientSwitched(BNM::IL2CPP::Il2CppObject* newMasterClient) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMasterClientSwitched", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMasterClient);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class IPunTurnManagerCallbacks
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "IPunTurnManagerCallbacks", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTurnBegins(int turn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTurnBegins", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turn);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTurnCompleted(int turn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTurnCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turn);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPlayerMove(BNM::IL2CPP::Il2CppObject* player, int turn, BNM::IL2CPP::Il2CppObject* move) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerMove", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player, turn, move);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPlayerFinished(BNM::IL2CPP::Il2CppObject* player, int turn, BNM::IL2CPP::Il2CppObject* move) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerFinished", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player, turn, move);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTurnTimeEnds(int turn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTurnTimeEnds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turn);
				}
				
			};
		}
	}
}

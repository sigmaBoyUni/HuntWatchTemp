#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PlayerNumberingExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PlayerNumberingExtensions", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetPlayerNumber(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerNumber", 1);
					return __bnm__method__(player);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetPlayerNumber(BNM::IL2CPP::Il2CppObject* player, int playerNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayerNumber", 2);
					return __bnm__method__(player, playerNumber);
				}
				
			};
		}
	}
}

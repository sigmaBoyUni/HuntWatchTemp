#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class TeamExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "TeamExtensions", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PunTeams/Team */
				template <typename T = BNM::Types::byte> static T GetTeam(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTeam", 1);
					return __bnm__method__(player);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetTeam(BNM::IL2CPP::Il2CppObject* player, BNM::Types::byte team) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTeam", 2);
					return __bnm__method__(player, team);
				}
				
			};
		}
	}
}

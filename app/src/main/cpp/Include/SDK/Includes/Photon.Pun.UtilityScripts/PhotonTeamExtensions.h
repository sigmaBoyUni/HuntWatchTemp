#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PhotonTeamExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PhotonTeamExtensions", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PhotonTeam */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPhotonTeam(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhotonTeam", 1);
					return __bnm__method__(player);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T JoinTeam(BNM::IL2CPP::Il2CppObject* player, BNM::IL2CPP::Il2CppObject* team) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinTeam", 2);
					return __bnm__method__(player, team);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T JoinTeam_1(BNM::IL2CPP::Il2CppObject* player, BNM::Types::byte teamCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinTeam", 2);
					return __bnm__method__(player, teamCode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T JoinTeam_2(BNM::IL2CPP::Il2CppObject* player, BNM::Structures::Mono::String* teamName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinTeam", 2);
					return __bnm__method__(player, teamName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SwitchTeam(BNM::IL2CPP::Il2CppObject* player, BNM::IL2CPP::Il2CppObject* team) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchTeam", 2);
					return __bnm__method__(player, team);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SwitchTeam_1(BNM::IL2CPP::Il2CppObject* player, BNM::Types::byte teamCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchTeam", 2);
					return __bnm__method__(player, teamCode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SwitchTeam_2(BNM::IL2CPP::Il2CppObject* player, BNM::Structures::Mono::String* teamName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchTeam", 2);
					return __bnm__method__(player, teamName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T LeaveCurrentTeam(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveCurrentTeam", 1);
					return __bnm__method__(player);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetTeamMates(BNM::IL2CPP::Il2CppObject* player, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** teamMates) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTeamMates", 2);
					return __bnm__method__(player, teamMates);
				}
				
			};
		}
	}
}

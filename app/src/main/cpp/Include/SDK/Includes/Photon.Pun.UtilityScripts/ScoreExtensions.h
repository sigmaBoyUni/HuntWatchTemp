#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class ScoreExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "ScoreExtensions", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetScore(BNM::IL2CPP::Il2CppObject* player, int newScore) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScore", 2);
					return __bnm__method__(player, newScore);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddScore(BNM::IL2CPP::Il2CppObject* player, int scoreToAddToCurrent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddScore", 2);
					return __bnm__method__(player, scoreToAddToCurrent);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetScore(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScore", 1);
					return __bnm__method__(player);
				}
				
			};
		}
	}
}

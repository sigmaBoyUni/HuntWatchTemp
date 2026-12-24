#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class TurnExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "TurnExtensions", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TurnPropKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TurnPropKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TurnPropKey(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TurnPropKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TurnStartPropKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TurnStartPropKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TurnStartPropKey(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TurnStartPropKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FinishedTurnPropKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FinishedTurnPropKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FinishedTurnPropKey(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FinishedTurnPropKey");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetTurn(BNM::IL2CPP::Il2CppObject* room, int turn, bool setStartTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTurn", 3);
					return __bnm__method__(room, turn, setStartTime);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTurn(BNM::IL2CPP::Il2CppObject* room) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTurn", 1);
					return __bnm__method__(room);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTurnStart(BNM::IL2CPP::Il2CppObject* room) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTurnStart", 1);
					return __bnm__method__(room);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetFinishedTurn(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFinishedTurn", 1);
					return __bnm__method__(player);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetFinishedTurn(BNM::IL2CPP::Il2CppObject* player, int turn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFinishedTurn", 2);
					return __bnm__method__(player, turn);
				}
				
			};
		}
	}
}

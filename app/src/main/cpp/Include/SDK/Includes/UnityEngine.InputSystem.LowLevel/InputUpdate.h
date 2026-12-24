#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputUpdate

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputUpdate", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T s_UpdateStepCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UpdateStepCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_s_UpdateStepCount(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("s_UpdateStepCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
				template <typename T = int> static T s_LatestUpdateType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LatestUpdateType");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
				static void set_s_LatestUpdateType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_LatestUpdateType");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdate/UpdateStepCount */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_PlayerUpdateStepCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PlayerUpdateStepCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdate/UpdateStepCount */
				static void set_s_PlayerUpdateStepCount(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_PlayerUpdateStepCount");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnBeforeUpdate(int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeUpdate", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnUpdate(int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdate", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdate/SerializedState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Save() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Restore(BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Restore", 1);
					return __bnm__method__(state);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
				template <typename T = int> static T GetUpdateTypeForPlayer(int mask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpdateTypeForPlayer", 1);
					return __bnm__method__(mask);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsPlayerUpdate(int updateType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPlayerUpdate", 1);
					return __bnm__method__(updateType);
				}
				
			};
		}
	}
}

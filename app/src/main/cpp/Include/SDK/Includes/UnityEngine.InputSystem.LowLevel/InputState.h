#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputState

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
				template <typename T = int> static T get_currentUpdateType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentUpdateType", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T get_updateCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateCount", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T get_currentTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTime", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_onChange(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onChange", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_onChange(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onChange", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Change(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* eventPtr, int updateType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 3);
					return __bnm__method__(device, eventPtr, updateType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Change_1(BNM::IL2CPP::Il2CppObject* control, void* state, int updateType, BNM::IL2CPP::Il2CppObject* eventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 4);
					return __bnm__method__(control, state, updateType, eventPtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Change_2(BNM::IL2CPP::Il2CppObject* control, void* state, int updateType, BNM::IL2CPP::Il2CppObject* eventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 4);
					return __bnm__method__(control, state, updateType, eventPtr);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsIntegerFormat(BNM::IL2CPP::Il2CppObject* format) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIntegerFormat", 1);
					return __bnm__method__(format);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddChangeMonitor(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor, int64_t monitorIndex, BNM::Types::uint groupIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChangeMonitor", 4);
					return __bnm__method__(control, monitor, monitorIndex, groupIndex);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddChangeMonitor_1(BNM::IL2CPP::Il2CppObject* control, void* /*GENERICTYPE*/ valueChangeCallback, int monitorIndex, void* /*GENERICTYPE*/ timerExpiredCallback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChangeMonitor", 4);
					return __bnm__method__(control, valueChangeCallback, monitorIndex, timerExpiredCallback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveChangeMonitor(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor, int64_t monitorIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveChangeMonitor", 3);
					return __bnm__method__(control, monitor, monitorIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddChangeMonitorTimeout(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor, double time, int64_t monitorIndex, int timerIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChangeMonitorTimeout", 5);
					return __bnm__method__(control, monitor, time, monitorIndex, timerIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveChangeMonitorTimeout(BNM::IL2CPP::Il2CppObject* monitor, int64_t monitorIndex, int timerIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveChangeMonitorTimeout", 3);
					return __bnm__method__(monitor, monitorIndex, timerIndex);
				}
				
			};
		}
	}
}

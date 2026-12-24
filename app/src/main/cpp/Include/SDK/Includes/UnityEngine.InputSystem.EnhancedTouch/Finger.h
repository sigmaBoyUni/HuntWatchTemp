#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace EnhancedTouch {
			class Finger : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.EnhancedTouch", "Finger", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Touchscreen */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $screen$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$screen$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Touchscreen */
				void set_$screen$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$screen$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $index$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$index$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$index$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$index$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory`1<UnityEngine.InputSystem.LowLevel.TouchState> */
				template <typename T = void* /*GENERICTYPE*/> T m_StateHistory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateHistory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory`1<UnityEngine.InputSystem.LowLevel.TouchState> */
				void set_m_StateHistory(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StateHistory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Touchscreen */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_screen() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screen", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_index() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_index", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isActive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isActive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_screenPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.Touch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastTouch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastTouch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.Touch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentTouch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTouch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.TouchHistory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_touchHistory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchHistory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ShouldRecordTouch(BNM::IL2CPP::Il2CppObject* control, double time, BNM::IL2CPP::Il2CppObject* eventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRecordTouch", 3);
					return __bnm__method__(control, time, eventPtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTouchRecorded(BNM::IL2CPP::Il2CppObject* record) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTouchRecorded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](record);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.Touch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindTouch(BNM::Types::uint uniqueId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTouch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uniqueId);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.TouchHistory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouchHistory(BNM::IL2CPP::Il2CppObject* touch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouchHistory", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touch);
				}
				
			};
		}
	}
}

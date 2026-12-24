#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Controls {
			class TouchControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Controls", "TouchControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $press$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$press$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
				void set_$press$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$press$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $displayIndex$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$displayIndex$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				void set_$displayIndex$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$displayIndex$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $touchId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$touchId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				void set_$touchId$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$touchId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $position$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$position$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				void set_$position$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$position$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $delta$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$delta$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
				void set_$delta$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$delta$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $pressure$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pressure$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				void set_$pressure$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$pressure$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $radius$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$radius$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				void set_$radius$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$radius$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $phase$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$phase$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
				void set_$phase$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$phase$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $indirectTouch$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$indirectTouch$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$indirectTouch$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$indirectTouch$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $tap$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tap$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$tap$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$tap$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $tapCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tapCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				void set_$tapCount$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$tapCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $startTime$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$startTime$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
				void set_$startTime$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$startTime$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $startPosition$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$startPosition$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				void set_$startPosition$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$startPosition$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_press() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_press", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_press(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_press", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_displayIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_displayIndex(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_displayIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_touchId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_touchId(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_position(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_delta() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delta", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_delta(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delta", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pressure() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressure", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_pressure(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressure", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_radius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radius", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_radius(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_radius", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_phase() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_phase", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_phase(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_phase", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_indirectTouch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_indirectTouch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_indirectTouch(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_indirectTouch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_tap(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tap", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tapCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tapCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_tapCount(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tapCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_startTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_startTime(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_startPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_startPosition(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startPosition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isInProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.TouchState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteValueIntoState(BNM::IL2CPP::Il2CppObject* $value, void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
				}
				
			};
		}
	}
}

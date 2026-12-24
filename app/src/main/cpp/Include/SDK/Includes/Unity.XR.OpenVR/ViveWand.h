#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace OpenVR {
			class ViveWand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.OpenVR", "ViveWand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $grip$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$grip$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				void set_$grip$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$grip$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $gripPressed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$gripPressed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$gripPressed$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$gripPressed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $primary$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primary$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$primary$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primary$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $trackpadPressed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trackpadPressed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$trackpadPressed$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$trackpadPressed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $trackpadTouched$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trackpadTouched$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$trackpadTouched$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$trackpadTouched$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $trackpad$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trackpad$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				void set_$trackpad$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$trackpad$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $trigger$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trigger$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				void set_$trigger$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$trigger$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $triggerPressed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$triggerPressed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$triggerPressed$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$triggerPressed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $deviceVelocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deviceVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				void set_$deviceVelocity$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$deviceVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $deviceAngularVelocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deviceAngularVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				void set_$deviceAngularVelocity$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$deviceAngularVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_grip(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_grip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gripPressed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gripPressed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_gripPressed(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gripPressed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_primary(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primary", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackpadPressed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackpadPressed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackpadPressed(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackpadPressed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackpadTouched() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackpadTouched", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackpadTouched(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackpadTouched", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackpad() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackpad", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackpad(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackpad", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trigger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trigger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trigger(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trigger", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_triggerPressed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggerPressed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_triggerPressed(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggerPressed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceVelocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceVelocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_deviceVelocity(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceAngularVelocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceAngularVelocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_deviceAngularVelocity(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceAngularVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

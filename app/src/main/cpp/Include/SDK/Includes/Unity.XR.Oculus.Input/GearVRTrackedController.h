#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			namespace Input {
				class GearVRTrackedController : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.Oculus.Input", "GearVRTrackedController", BNM::Image("Unity.XR.Oculus.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $touchpad$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$touchpad$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
					void set_$touchpad$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$touchpad$");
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $back$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$back$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$back$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$back$");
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $touchpadClicked$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$touchpadClicked$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$touchpadClicked$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$touchpadClicked$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $touchpadTouched$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$touchpadTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$touchpadTouched$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$touchpadTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $trackingState$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trackingState$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
					void set_$trackingState$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$trackingState$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $isTracked$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isTracked$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$isTracked$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$isTracked$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $devicePosition$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$devicePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$devicePosition$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$devicePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $deviceRotation$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deviceRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					void set_$deviceRotation$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$deviceRotation$");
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $deviceAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deviceAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$deviceAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$deviceAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $deviceAngularAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deviceAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$deviceAngularAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$deviceAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_touchpad() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchpad", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_touchpad(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchpad", 1);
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_back() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_back", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_back(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_back", 1);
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_touchpadClicked() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchpadClicked", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_touchpadClicked(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchpadClicked", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_touchpadTouched() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchpadTouched", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_touchpadTouched(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchpadTouched", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackingState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackingState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_trackingState(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackingState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_isTracked() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTracked", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isTracked(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isTracked", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_devicePosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_devicePosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_devicePosition(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_devicePosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_deviceRotation(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceRotation", 1);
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_deviceAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceAcceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceAngularAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceAngularAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_deviceAngularAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceAngularAcceleration", 1);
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
}

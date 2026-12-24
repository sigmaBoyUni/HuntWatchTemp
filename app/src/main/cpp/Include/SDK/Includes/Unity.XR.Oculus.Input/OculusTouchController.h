#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			namespace Input {
				class OculusTouchController : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.Oculus.Input", "OculusTouchController", BNM::Image("Unity.XR.Oculus.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $thumbstick$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$thumbstick$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
					void set_$thumbstick$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$thumbstick$");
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $primaryButton$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primaryButton$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$primaryButton$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primaryButton$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondaryButton$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondaryButton$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$secondaryButton$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondaryButton$");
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $start$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$start$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$start$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$start$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $thumbstickClicked$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$thumbstickClicked$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$thumbstickClicked$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$thumbstickClicked$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $primaryTouched$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primaryTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$primaryTouched$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primaryTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondaryTouched$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondaryTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$secondaryTouched$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondaryTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $triggerTouched$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$triggerTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
					void set_$triggerTouched$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$triggerTouched$");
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $thumbstickTouched$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$thumbstickTouched$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$thumbstickTouched$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$thumbstickTouched$");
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_thumbstick() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_thumbstick", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_thumbstick(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_thumbstick", 1);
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryButton() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryButton", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_primaryButton(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryButton", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryButton() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryButton", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_secondaryButton(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryButton", 1);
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_start(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_start", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_thumbstickClicked() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_thumbstickClicked", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_thumbstickClicked(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_thumbstickClicked", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryTouched() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryTouched", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_primaryTouched(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryTouched", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryTouched() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryTouched", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_secondaryTouched(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryTouched", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_triggerTouched() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggerTouched", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_triggerTouched(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggerTouched", 1);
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_thumbstickTouched() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_thumbstickTouched", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_thumbstickTouched(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_thumbstickTouched", 1);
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

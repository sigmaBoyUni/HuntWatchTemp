#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			namespace Input {
				class OculusHMD : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.Oculus.Input", "OculusHMD", BNM::Image("Unity.XR.Oculus.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $userPresence$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$userPresence$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$userPresence$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$userPresence$");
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftEyePosition$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftEyePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$leftEyePosition$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftEyePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftEyeRotation$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftEyeRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					void set_$leftEyeRotation$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftEyeRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftEyeAngularVelocity$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftEyeAngularVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$leftEyeAngularVelocity$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftEyeAngularVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftEyeAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftEyeAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$leftEyeAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftEyeAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftEyeAngularAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftEyeAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$leftEyeAngularAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftEyeAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightEyePosition$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightEyePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$rightEyePosition$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightEyePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightEyeRotation$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightEyeRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					void set_$rightEyeRotation$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightEyeRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightEyeAngularVelocity$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightEyeAngularVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$rightEyeAngularVelocity$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightEyeAngularVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightEyeAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightEyeAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$rightEyeAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightEyeAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightEyeAngularAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightEyeAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$rightEyeAngularAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightEyeAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $centerEyePosition$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$centerEyePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$centerEyePosition$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$centerEyePosition$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $centerEyeRotation$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$centerEyeRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					void set_$centerEyeRotation$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$centerEyeRotation$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $centerEyeAngularVelocity$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$centerEyeAngularVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$centerEyeAngularVelocity$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$centerEyeAngularVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $centerEyeAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$centerEyeAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$centerEyeAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$centerEyeAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $centerEyeAngularAcceleration$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$centerEyeAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$centerEyeAngularAcceleration$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$centerEyeAngularAcceleration$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_userPresence() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_userPresence", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_userPresence(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_userPresence", 1);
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftEyePosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftEyePosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftEyePosition(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftEyePosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftEyeRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftEyeRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftEyeRotation(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftEyeRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftEyeAngularVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftEyeAngularVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftEyeAngularVelocity(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftEyeAngularVelocity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftEyeAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftEyeAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftEyeAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftEyeAcceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftEyeAngularAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftEyeAngularAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftEyeAngularAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftEyeAngularAcceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightEyePosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightEyePosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightEyePosition(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightEyePosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightEyeRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightEyeRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightEyeRotation(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightEyeRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightEyeAngularVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightEyeAngularVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightEyeAngularVelocity(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightEyeAngularVelocity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightEyeAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightEyeAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightEyeAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightEyeAcceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightEyeAngularAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightEyeAngularAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightEyeAngularAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightEyeAngularAcceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_centerEyePosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_centerEyePosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_centerEyePosition(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_centerEyePosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_centerEyeRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_centerEyeRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_centerEyeRotation(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_centerEyeRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_centerEyeAngularVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_centerEyeAngularVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_centerEyeAngularVelocity(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_centerEyeAngularVelocity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_centerEyeAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_centerEyeAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_centerEyeAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_centerEyeAcceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_centerEyeAngularAcceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_centerEyeAngularAcceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_centerEyeAngularAcceleration(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_centerEyeAngularAcceleration", 1);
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

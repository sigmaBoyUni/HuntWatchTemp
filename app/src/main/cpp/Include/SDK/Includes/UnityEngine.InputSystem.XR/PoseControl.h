#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class PoseControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "PoseControl", BNM::Image("Unity.InputSystem.dll"));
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
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $position$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$position$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				void set_$position$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$position$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $rotation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rotation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
				void set_$rotation$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rotation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $velocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$velocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				void set_$velocity$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$velocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $angularVelocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$angularVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				void set_$angularVelocity$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$angularVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_position(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rotation(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_velocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_velocity(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_angularVelocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angularVelocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_angularVelocity(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_angularVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.PoseState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteValueIntoState(BNM::IL2CPP::Il2CppObject* $value, void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateOptimizedControlDataType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOptimizedControlDataType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

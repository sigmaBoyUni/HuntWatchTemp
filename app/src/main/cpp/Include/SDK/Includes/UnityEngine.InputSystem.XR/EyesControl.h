#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class EyesControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "EyesControl", BNM::Image("Unity.InputSystem.dll"));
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $fixationPoint$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$fixationPoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
				void set_$fixationPoint$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$fixationPoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftEyeOpenAmount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftEyeOpenAmount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				void set_$leftEyeOpenAmount$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftEyeOpenAmount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightEyeOpenAmount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightEyeOpenAmount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				void set_$rightEyeOpenAmount$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightEyeOpenAmount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fixationPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixationPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fixationPoint(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixationPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftEyeOpenAmount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftEyeOpenAmount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_leftEyeOpenAmount(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftEyeOpenAmount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightEyeOpenAmount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightEyeOpenAmount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rightEyeOpenAmount(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightEyeOpenAmount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.Eyes */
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

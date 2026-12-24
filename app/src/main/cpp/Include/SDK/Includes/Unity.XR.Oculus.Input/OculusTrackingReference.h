#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			namespace Input {
				class OculusTrackingReference : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.Oculus.Input", "OculusTrackingReference", BNM::Image("Unity.XR.Oculus.dll"));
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

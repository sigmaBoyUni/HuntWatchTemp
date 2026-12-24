#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace WindowsMR {
			namespace Input {
				class HololensHand : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.WindowsMR.Input", "HololensHand", BNM::Image("Unity.InputSystem.dll"));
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $airTap$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$airTap$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					void set_$airTap$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$airTap$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $sourceLossRisk$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$sourceLossRisk$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
					void set_$sourceLossRisk$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$sourceLossRisk$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $sourceLossMitigationDirection$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$sourceLossMitigationDirection$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					void set_$sourceLossMitigationDirection$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$sourceLossMitigationDirection$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_airTap() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_airTap", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_airTap(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_airTap", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceLossRisk() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceLossRisk", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_sourceLossRisk(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sourceLossRisk", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector3Control */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceLossMitigationDirection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceLossMitigationDirection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_sourceLossMitigationDirection(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sourceLossMitigationDirection", 1);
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

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionAxisTurnerInteractor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionAxisTurnerInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _axis2D() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axis2D");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__axis2D(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_axis2D");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IAxis2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Axis2D() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Axis2D");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IAxis2D */
				void set_Axis2D(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Axis2D");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _deadZone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deadZone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__deadZone(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_deadZone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _horizontalAxisValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_horizontalAxisValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__horizontalAxisValue(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_horizontalAxisValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_DeadZone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeadZone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DeadZone(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeadZone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldHover() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldHover", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldUnhover() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnhover", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ComputeShouldSelect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldSelect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ComputeShouldUnselect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldUnselect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoPreprocess() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionAxisTurnerInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionAxisTurner(BNM::IL2CPP::Il2CppObject* axis2D) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionAxisTurner", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis2D);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAxis2D(BNM::IL2CPP::Il2CppObject* axis2D) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAxis2D", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis2D);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__15_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__15_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

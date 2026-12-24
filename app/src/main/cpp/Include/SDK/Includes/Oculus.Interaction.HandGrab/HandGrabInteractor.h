#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabInteractor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hand(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hand$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_$Hand$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Rigidbody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rigidbody() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbody");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rigidbody */
				void set__rigidbody(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rigidbody");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.HandGrabAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handGrabApi() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabApi");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.HandGrabAPI */
				void set__handGrabApi(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handGrabApi");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T _supportedGrabTypes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_supportedGrabTypes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				void set__supportedGrabTypes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_supportedGrabTypes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _hoverOnZeroStrength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverOnZeroStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__hoverOnZeroStrength(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hoverOnZeroStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabOrigin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__grabOrigin(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _gripPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gripPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__gripPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_gripPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.SphereCollider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _gripCollider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gripCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.SphereCollider */
				void set__gripCollider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_gripCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinchPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinchPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__pinchPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinchPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.SphereCollider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinchCollider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinchCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.SphereCollider */
				void set__pinchCollider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinchCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _velocityCalculator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_velocityCalculator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__velocityCalculator(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_velocityCalculator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Throw.IVelocityCalculator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $VelocityCalculator$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$VelocityCalculator$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Throw.IVelocityCalculator */
				void set_$VelocityCalculator$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$VelocityCalculator$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _handGrabShouldSelect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabShouldSelect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__handGrabShouldSelect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_handGrabShouldSelect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _handGrabShouldUnselect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabShouldUnselect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__handGrabShouldUnselect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_handGrabShouldUnselect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cachedResult() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabResult */
				void set__cachedResult(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _selectedInteractableOverride() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectedInteractableOverride");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable */
				void set__selectedInteractableOverride(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_selectedInteractableOverride");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Movement$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Movement$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IMovement */
				void set_$Movement$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Movement$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $MovementFinished$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MovementFinished$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$MovementFinished$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$MovementFinished$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $HandGrabTarget$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandGrabTarget$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				void set_$HandGrabTarget$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandGrabTarget$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $FingersStrength$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FingersStrength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$FingersStrength$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$FingersStrength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $WristStrength$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WristStrength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$WristStrength$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$WristStrength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $WristToGrabPoseOffset$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WristToGrabPoseOffset$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set_$WristToGrabPoseOffset$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$WristToGrabPoseOffset$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hand(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HoverOnZeroStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HoverOnZeroStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HoverOnZeroStrength(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HoverOnZeroStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Throw.IVelocityCalculator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VelocityCalculator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VelocityCalculator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VelocityCalculator(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VelocityCalculator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Movement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Movement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Movement(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Movement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_MovementFinished() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MovementFinished", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MovementFinished(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MovementFinished", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WristPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PinchPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PalmPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.HandGrabAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabApi() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabApi", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T get_SupportedGrabTypes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportedGrabTypes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TargetInteractable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetInteractable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsGrabbing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGrabbing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_FingersStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FingersStrength(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingersStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_WristStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WristStrength(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WristStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WristToGrabPoseOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristToGrabPoseOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WristToGrabPoseOffset(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WristToGrabPoseOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T GrabbingFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabbingFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Rigidbody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Rigidbody() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rigidbody", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoHoverUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHoverUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableSet(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableUnset(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoSelectUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableSelected(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableUnselected(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnselected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandlePointerEventRaised(BNM::IL2CPP::Il2CppObject* evt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerEventRaised", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T SelectingGrabTypes(BNM::IL2CPP::Il2CppObject* interactable, float minFingerScoreRequired, BNM::IL2CPP::Il2CppObject** fingerScore) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingGrabTypes", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, minFingerScoreRequired, fingerScore);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ForceSelect(BNM::IL2CPP::Il2CppObject* interactable, bool allowManualRelease) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceSelect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, allowManualRelease);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ForceRelease() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceRelease", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetComputeCandidateOverride(void* /*GENERICTYPE*/ computeCandidate, bool shouldClearOverrideOnSelect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetComputeCandidateOverride", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](computeCandidate, shouldClearOverrideOnSelect);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unselect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unselect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OverlapsSphere(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* sphere) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapsSphere", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, sphere);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTargetSliding(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTargetSliding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetTarget(BNM::IL2CPP::Il2CppObject* interactable, int selectingGrabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetTarget", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, selectingGrabTypes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetGrabStrength(float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGrabStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHandGrabInteractor(BNM::IL2CPP::Il2CppObject* handGrabApi, BNM::IL2CPP::Il2CppObject* grabOrigin, BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* rigidbody, int supportedGrabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabInteractor", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabApi, grabOrigin, hand, rigidbody, supportedGrabTypes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandGrabApi(BNM::IL2CPP::Il2CppObject* handGrabAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrabApi", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabAPI);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRigidbody(BNM::IL2CPP::Il2CppObject* rigidbody) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRigidbody", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSupportedGrabTypes(int supportedGrabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSupportedGrabTypes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](supportedGrabTypes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectGrabOrigin(BNM::IL2CPP::Il2CppObject* grabOrigin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGrabOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabOrigin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalGripPoint(BNM::IL2CPP::Il2CppObject* gripPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGripPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gripPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalGripCollider(BNM::IL2CPP::Il2CppObject* gripCollider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGripCollider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gripCollider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalPinchPoint(BNM::IL2CPP::Il2CppObject* pinchPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPinchPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pinchPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalPinchCollider(BNM::IL2CPP::Il2CppObject* pinchCollider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPinchCollider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pinchCollider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalVelocityCalculator(BNM::IL2CPP::Il2CppObject* velocityCalculator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalVelocityCalculator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocityCalculator);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__68_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__68_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

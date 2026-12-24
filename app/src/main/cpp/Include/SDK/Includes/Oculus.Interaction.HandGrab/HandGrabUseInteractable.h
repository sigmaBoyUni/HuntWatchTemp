#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabUseInteractable : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabUseInteractable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handUseDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handUseDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handUseDelegate(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handUseDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabUseDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $HandUseDelegate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandUseDelegate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.IHandGrabUseDelegate */
				void set_$HandUseDelegate$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandUseDelegate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _useFingers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useFingers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				void set__useFingers(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_useFingers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _strengthDeadzone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_strengthDeadzone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__strengthDeadzone(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_strengthDeadzone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T _relaxedHandGrabPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relaxedHandGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				void set__relaxedHandGrabPoses(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_relaxedHandGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T _tightHandGrabPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tightHandGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				void set__tightHandGrabPoses(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tightHandGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $UseProgress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$UseProgress$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$UseProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabUseDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandUseDelegate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandUseDelegate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HandUseDelegate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandUseDelegate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UseFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseFingers(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseFingers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_StrengthDeadzone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StrengthDeadzone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StrengthDeadzone(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StrengthDeadzone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_UseProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseProgress(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T get_RelaxGrabPoints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelaxGrabPoints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T get_TightGrabPoints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TightGrabPoints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_UseStrengthDeadZone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseStrengthDeadZone", 0);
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
				template <typename T = void> T SelectingInteractorAdded(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingInteractorAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SelectingInteractorRemoved(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingInteractorRemoved", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ComputeUseStrength(float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeUseStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FindBestHandPoses(float handScale, BNM::IL2CPP::Il2CppObject* relaxedHandPose, BNM::IL2CPP::Il2CppObject* tightHandPose, BNM::IL2CPP::Il2CppObject** score) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestHandPoses", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handScale, relaxedHandPose, tightHandPose, score);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FindScaledHandPose(void* /*GENERICTYPE*/ _handGrabPoses, float handScale, BNM::IL2CPP::Il2CppObject* handPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindScaledHandPose", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_handGrabPoses, handScale, handPose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalForwardUseDelegate(BNM::IL2CPP::Il2CppObject* useDelegate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalForwardUseDelegate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useDelegate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalRelaxedHandGrabPoints(void* /*GENERICTYPE*/ relaxedHandGrabPoints) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRelaxedHandGrabPoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relaxedHandGrabPoints);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTightHandGrabPoints(void* /*GENERICTYPE*/ tightHandGrabPoints) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTightHandGrabPoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tightHandGrabPoints);
				}
				
			};
		}
	}
}

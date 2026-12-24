#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SnapInteractor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SnapInteractor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.PointableElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointableElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointableElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PointableElement */
			void set__pointableElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointableElement");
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _distanceThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_distanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__distanceThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_distanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _snapPoseTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapPoseTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__snapPoseTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_snapPoseTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.SnapInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _defaultInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.SnapInteractable */
			void set__defaultInteractable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.SnapInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _timeOutInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeOutInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.SnapInteractable */
			void set__timeOutInteractable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timeOutInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _timeOut() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeOut");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__timeOut(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_timeOut");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _idleStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_idleStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__idleStarted(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_idleStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _movement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IMovement */
			void set__movement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_movement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _shouldSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shouldSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__shouldSelect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_shouldSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _shouldUnselect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shouldUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__shouldUnselect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_shouldUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.IPointableElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PointableElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PointableElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Rigidbody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rigidbody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SnapPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SnapPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_DistanceThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DistanceThreshold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DistanceThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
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
			template <typename T = void> T DoHoverUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHoverUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSelectUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GeneratePointerEvent(int pointerEventType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePointerEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEventType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPreprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TimedOut() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimedOut", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.SnapInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllSnapInteractor(BNM::IL2CPP::Il2CppObject* pointableElement, BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSnapInteractor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointableElement, rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPointableElement(BNM::IL2CPP::Il2CppObject* pointableElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPointableElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointableElement);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRigidbody(BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRigidbody", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalSnapPoseTransform(BNM::IL2CPP::Il2CppObject* snapPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalSnapPoseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapPoint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTimeOutInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeOutInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionaTimeOut(float timeOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionaTimeOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeOut);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__19_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__19_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.SnapInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OnEnableb__20_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__20_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

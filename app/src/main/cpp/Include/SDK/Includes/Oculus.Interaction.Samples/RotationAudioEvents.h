#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class RotationAudioEvents : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "RotationAudioEvents", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _interactableView() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactableView");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__interactableView(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_interactableView");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _trackedTransform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackedTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__trackedTransform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_trackedTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _relativeTo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relativeTo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__relativeTo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_relativeTo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _thresholdDeg() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresholdDeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__thresholdDeg(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_thresholdDeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _maxRangeDeg() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxRangeDeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__maxRangeDeg(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxRangeDeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenRotationStarted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenRotationStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenRotationStarted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenRotationStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenRotationEnded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenRotationEnded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenRotationEnded(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenRotationEnded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenRotatedOpen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenRotatedOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenRotatedOpen(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenRotatedOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenRotatedClosed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenRotatedClosed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenRotatedClosed(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenRotatedClosed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractableView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InteractableView() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractableView");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IInteractableView */
				void set_InteractableView(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InteractableView");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _baseDelta() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__baseDelta(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_baseDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isRotating() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isRotating");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isRotating(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isRotating");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Samples.RotationAudioEvents/Direction */
				template <typename T = int> T _lastCrossedDirection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastCrossedDirection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Samples.RotationAudioEvents/Direction */
				void set__lastCrossedDirection(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastCrossedDirection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenRotationStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenRotationStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenRotationEnded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenRotationEnded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenRotatedOpen() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenRotatedOpen", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenRotatedClosed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenRotatedClosed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrackedTransform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackedTransform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RotationStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotationStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RotationEnded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotationEnded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T GetCurrentRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentRotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetTotalDelta() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalDelta", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRotation", 0);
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
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class ScaleAudioEvents : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "ScaleAudioEvents", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _stepSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stepSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__stepSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_stepSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxEventFreq() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxEventFreq");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxEventFreq(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxEventFreq");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenScalingStarted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenScalingStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenScalingStarted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenScalingStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenScalingEnded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenScalingEnded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenScalingEnded(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenScalingEnded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenScaledUp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenScaledUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenScaledUp(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenScaledUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenScaledDown() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenScaledDown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenScaledDown(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenScaledDown");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isScaling() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isScaling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isScaling(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isScaling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _lastStep() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastStep");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__lastStep(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_lastStep");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastEventTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastEventTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastEventTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastEventTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Samples.ScaleAudioEvents/Direction */
				template <typename T = int> T _direction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_direction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Samples.ScaleAudioEvents/Direction */
				void set__direction(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_direction");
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenScalingStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenScalingStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenScalingEnded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenScalingEnded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenScaledUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenScaledUp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenScaledDown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenScaledDown", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrackedTransform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackedTransform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScalingStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScalingStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScalingEnded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScalingEnded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetTotalDelta(int* direction) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalDelta", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateScaling() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScaling", 0);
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

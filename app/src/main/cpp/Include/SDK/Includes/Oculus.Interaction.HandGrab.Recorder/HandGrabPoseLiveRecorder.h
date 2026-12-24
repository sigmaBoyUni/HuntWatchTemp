#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Recorder {
				class HandGrabPoseLiveRecorder : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Recorder", "HandGrabPoseLiveRecorder", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftHand() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractor */
					void set__leftHand(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightHand() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractor */
					void set__rightHand(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhostProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _ghostProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ghostProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhostProvider */
					void set__ghostProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ghostProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Recorder.TimerUIControl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _timerControl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerControl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Recorder.TimerUIControl */
					void set__timerControl(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timerControl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TMPro.TextMeshPro */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _delayLabel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_delayLabel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TMPro.TextMeshPro */
					void set__delayLabel(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_delayLabel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Recorder.RigidbodyDetector */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftDetector() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftDetector");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Recorder.RigidbodyDetector */
					void set__leftDetector(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftDetector");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Recorder.RigidbodyDetector */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightDetector() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightDetector");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Recorder.RigidbodyDetector */
					void set__rightDetector(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightDetector");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.WaitForSeconds */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _waitOneSeconds() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitOneSeconds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.WaitForSeconds */
					void set__waitOneSeconds(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waitOneSeconds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Coroutine */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _delayedSnapRoutine() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_delayedSnapRoutine");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Coroutine */
					void set__delayedSnapRoutine(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_delayedSnapRoutine");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenTimeStep() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenTimeStep");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_WhenTimeStep(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenTimeStep");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenSnapshot() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSnapshot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_WhenSnapshot(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenSnapshot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenError() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_WhenError(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> T WhenCanUndo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenCanUndo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<System.Boolean> */
					void set_WhenCanUndo(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenCanUndo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> T WhenCanRedo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenCanRedo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<System.Boolean> */
					void set_WhenCanRedo(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenCanRedo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenGrabAllowed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenGrabAllowed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_WhenGrabAllowed(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenGrabAllowed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenGrabDisallowed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenGrabDisallowed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_WhenGrabDisallowed(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenGrabDisallowed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Recorder.HandGrabPoseLiveRecorder/RecorderStep> */
					template <typename T = void* /*GENERICTYPE*/> T _recorderSteps() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recorderSteps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Recorder.HandGrabPoseLiveRecorder/RecorderStep> */
					void set__recorderSteps(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_recorderSteps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _currentStepIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentStepIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__currentStepIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentStepIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _grabbingEnabled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabbingEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__grabbingEnabled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_grabbingEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_CurrentStepIndex() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentStepIndex", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_CurrentStepIndex(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentStepIndex", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Active() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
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
					template <typename T = void> T Record() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Record", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearSnapshot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSnapshot", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedSnapshot(int seconds) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayedSnapshot", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seconds);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TakeSnapshot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeSnapshot", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Rigidbody */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T FindNearestItem(BNM::IL2CPP::Il2CppObject* handBody, BNM::IL2CPP::Il2CppObject* detector, BNM::IL2CPP::Il2CppObject** bestDistance) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNearestItem", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handBody, detector, bestDistance);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Undo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Undo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Redo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Redo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EnableGrabbing(bool enable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableGrabbing", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Record_1(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Record", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, item);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T TrackedPose(BNM::IL2CPP::Il2CppObject* hand) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackedPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddHandGrabPose(BNM::IL2CPP::Il2CppObject* recorderStep, BNM::IL2CPP::Il2CppObject** interactable, BNM::IL2CPP::Il2CppObject** handGrabPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddHandGrabPose", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recorderStep, interactable, handGrabPose);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AttachGhost(BNM::IL2CPP::Il2CppObject* point, float referenceScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachGhost", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, referenceScale);
					}
					
				};
			}
		}
	}
}

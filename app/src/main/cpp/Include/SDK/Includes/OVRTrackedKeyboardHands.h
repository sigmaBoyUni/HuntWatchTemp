#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRTrackedKeyboardHands : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTrackedKeyboardHands", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LeftHandPresence() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftHandPresence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_LeftHandPresence(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeftHandPresence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RightHandPresence() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightHandPresence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_RightHandPresence(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RightHandPresence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T handPresenceInitialized_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handPresenceInitialized_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_handPresenceInitialized_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("handPresenceInitialized_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandRoot_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandRoot_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftHandRoot_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandRoot_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandRoot_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandRoot_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightHandRoot_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandRoot_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTrackedKeyboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyboardTracker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyboardTracker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTrackedKeyboard */
		void set_KeyboardTracker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyboardTracker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cameraRig_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraRig_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_cameraRig_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cameraRig_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHand_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHand_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand */
		void set_leftHand_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHand_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandSkeleton_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSkeleton_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton */
		void set_leftHandSkeleton_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandSkeleton_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandSkeletonRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSkeletonRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeletonRenderer */
		void set_leftHandSkeletonRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandSkeletonRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandSkeletonRendererGO_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSkeletonRendererGO_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_leftHandSkeletonRendererGO_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandSkeletonRendererGO_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandSkinnedMeshRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSkinnedMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_leftHandSkinnedMeshRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandSkinnedMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandMeshRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMeshRenderer */
		void set_leftHandMeshRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHand_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHand_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand */
		void set_rightHand_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHand_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandSkeleton_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSkeleton_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton */
		void set_rightHandSkeleton_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandSkeleton_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandSkeletonRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSkeletonRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeletonRenderer */
		void set_rightHandSkeletonRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandSkeletonRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandSkeletonRendererGO_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSkeletonRendererGO_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_rightHandSkeletonRendererGO_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandSkeletonRendererGO_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandMeshRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMeshRenderer */
		void set_rightHandMeshRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandSkinnedMeshRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSkinnedMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_rightHandSkinnedMeshRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandSkinnedMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $RightHandOverKeyboard$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RightHandOverKeyboard$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$RightHandOverKeyboard$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$RightHandOverKeyboard$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $LeftHandOverKeyboard$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LeftHandOverKeyboard$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$LeftHandOverKeyboard$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$LeftHandOverKeyboard$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T handInnerAlphaThreshold_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handInnerAlphaThreshold_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_handInnerAlphaThreshold_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("handInnerAlphaThreshold_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T handOuterAlphaThreshold_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handOuterAlphaThreshold_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_handOuterAlphaThreshold_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("handOuterAlphaThreshold_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T maximumPassthroughHandsDistance_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maximumPassthroughHandsDistance_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_maximumPassthroughHandsDistance_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maximumPassthroughHandsDistance_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T minimumModelHandsDistance_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minimumModelHandsDistance_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_minimumModelHandsDistance_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minimumModelHandsDistance_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<OVRTrackedKeyboardHands/TrackedKeyboardHandsVisibilityChangedEvent> */
		template <typename T = void* /*GENERICTYPE*/> T lastVisibilityEvent_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastVisibilityEvent_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<OVRTrackedKeyboardHands/TrackedKeyboardHandsVisibilityChangedEvent> */
		void set_lastVisibilityEvent_(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastVisibilityEvent_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTrackedKeyboardHands/HandBoneMapping[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T boneMappings_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneMappings_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTrackedKeyboardHands/HandBoneMapping[] */
		void set_boneMappings_(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("boneMappings_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T HandsMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandsMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_HandsMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandsMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T XSCALE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("XSCALE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_XSCALE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("XSCALE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T YSCALE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("YSCALE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_YSCALE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("YSCALE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FORWARD_OFFSET() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FORWARD_OFFSET");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FORWARD_OFFSET(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FORWARD_OFFSET");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T keyboardPositionID_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardPositionID_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_keyboardPositionID_(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("keyboardPositionID_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T keyboardRotationID_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardRotationID_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_keyboardRotationID_(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("keyboardRotationID_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T keyboardScaleID_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardScaleID_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_keyboardScaleID_(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("keyboardScaleID_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_RightHandOverKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHandOverKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RightHandOverKeyboard(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RightHandOverKeyboard", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_LeftHandOverKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHandOverKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LeftHandOverKeyboard(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeftHandOverKeyboard", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AreControllersActive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AreControllersActive", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldEnablePassthrough(float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldEnablePassthrough", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldEnableModel(float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldEnableModel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distance);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetHandDistanceToKeyboard(BNM::IL2CPP::Il2CppObject* handSkeleton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandDistanceToKeyboard", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handSkeleton);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ComputeOpacity(float distance, float innerThreshold, float outerThreshold) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeOpacity", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distance, innerThreshold, outerThreshold);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetHandModelsEnabled(bool enableLeftModel, bool enableRightModel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHandModelsEnabled", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enableLeftModel, enableRightModel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RetargetHandTrackingToHandPresence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetargetHandTrackingToHandPresence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopHandPresence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopHandPresence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableHandObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableHandObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TrackedKeyboardActiveUpdated(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackedKeyboardActiveUpdated", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TrackedKeyboardVisibilityChanged(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackedKeyboardVisibilityChanged", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		
	};
}

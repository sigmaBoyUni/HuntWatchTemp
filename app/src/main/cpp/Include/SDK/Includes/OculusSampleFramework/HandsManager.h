#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class HandsManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "HandsManager", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SKELETON_VISUALIZER_NAME() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SKELETON_VISUALIZER_NAME");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_SKELETON_VISUALIZER_NAME(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SKELETON_VISUALIZER_NAME");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__leftHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__rightHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.HandsManager/HandsVisualMode */
		template <typename T = int> T VisualMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VisualMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.HandsManager/HandsVisualMode */
		void set_VisualMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VisualMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHand[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _hand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand[] */
		void set__hand(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_hand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _handSkeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton[] */
		void set__handSkeleton(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_handSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _handSkeletonRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handSkeletonRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeletonRenderer[] */
		void set__handSkeletonRenderer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_handSkeletonRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMesh[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _handMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMesh[] */
		void set__handMesh(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_handMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMeshRenderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _handMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMeshRenderer[] */
		void set__handMeshRenderer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_handMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set__leftMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set__rightMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftSkeletonVisual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftSkeletonVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__leftSkeletonVisual(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftSkeletonVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightSkeletonVisual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightSkeletonVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__rightSkeletonVisual(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightSkeletonVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _currentHandAlpha() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentHandAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__currentHandAlpha(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_currentHandAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T HandAlphaId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandAlphaId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_HandAlphaId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HandAlphaId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.HandsManager */
		template <typename T = OculusSampleFramework::HandsManager*> static T $Instance$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Instance$");
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.HandsManager */
		static void set_$Instance$(OculusSampleFramework::HandsManager* value) {
			static BNM::Field<OculusSampleFramework::HandsManager*> __bnm__field__ = StaticClass().GetField("$Instance$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RightHand(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RightHand", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHandSkeleton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHandSkeleton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RightHandSkeleton(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RightHandSkeleton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHandSkeletonRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHandSkeletonRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RightHandSkeletonRenderer(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RightHandSkeletonRenderer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRMesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHandMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHandMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RightHandMesh(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RightHandMesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHandMeshRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHandMeshRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RightHandMeshRenderer(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RightHandMeshRenderer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LeftHand(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeftHand", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHandSkeleton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHandSkeleton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LeftHandSkeleton(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeftHandSkeleton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHandSkeletonRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHandSkeletonRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LeftHandSkeletonRenderer(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeftHandSkeletonRenderer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRMesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHandMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHandMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LeftHandMesh(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeftHandMesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHandMeshRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHandMeshRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LeftHandMeshRenderer(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeftHandMeshRenderer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OculusSampleFramework.HandsManager */
		template <typename T = OculusSampleFramework::HandsManager*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_Instance(OculusSampleFramework::HandsManager* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Instance", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSkeletonVisualGameObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSkeletonVisualGameObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchVisualization() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchVisualization", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetToCurrentVisualMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetToCurrentVisualMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRBoneCapsule> */
		template <typename T = void* /*GENERICTYPE*/> static T GetCapsulesPerBone(BNM::IL2CPP::Il2CppObject* skeleton, int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCapsulesPerBone", 2);
			return __bnm__method__(skeleton, boneId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

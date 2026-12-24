#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandVisual", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _skinnedMeshRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
			void set__skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _updateRootPose() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateRootPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__updateRootPose(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_updateRootPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _updateRootScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateRootScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__updateRootScale(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_updateRootScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _root() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__root(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _handMaterialPropertyBlockEditor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handMaterialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__handMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handMaterialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
			template <typename T = void* /*GENERICTYPE*/> T _jointTransforms() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointTransforms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
			void set__jointTransforms(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointTransforms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenHandVisualUpdated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenHandVisualUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenHandVisualUpdated(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenHandVisualUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _wristScalePropertyId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristScalePropertyId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__wristScalePropertyId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_wristScalePropertyId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ForceOffVisibility$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ForceOffVisibility$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ForceOffVisibility$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ForceOffVisibility$");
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenHandVisualUpdated(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenHandVisualUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenHandVisualUpdated(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenHandVisualUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.Transform> */
			template <typename T = void* /*GENERICTYPE*/> T get_Joints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Joints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ForceOffVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ForceOffVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ForceOffVisibility(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ForceOffVisibility", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateSkeleton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkeleton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTransformByHandJointId(int handJointId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformByHandJointId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handJointId);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetJointPose(int jointId, int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPose", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, space);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllHandSkeletonVisual(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* skinnedMeshRenderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandSkeletonVisual", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, skinnedMeshRenderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSkinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* skinnedMeshRenderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSkinnedMeshRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skinnedMeshRenderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalUpdateRootPose(bool updateRootPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalUpdateRootPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateRootPose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalUpdateRootScale(bool updateRootScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalUpdateRootScale", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateRootScale);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalRoot(BNM::IL2CPP::Il2CppObject* root) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRoot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* editor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editor);
			}
			
		};
	}
}

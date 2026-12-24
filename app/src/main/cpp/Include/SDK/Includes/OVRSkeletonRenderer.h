#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSkeletonRenderer : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSkeletonRenderer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSkeletonRenderer/IOVRSkeletonRendererDataProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _dataProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeletonRenderer/IOVRSkeletonRendererDataProvider */
		void set__dataProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer/ConfidenceBehavior */
		template <typename T = int> T _confidenceBehavior() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_confidenceBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeletonRenderer/ConfidenceBehavior */
		void set__confidenceBehavior(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_confidenceBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeletonRenderer/SystemGestureBehavior */
		template <typename T = int> T _systemGestureBehavior() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_systemGestureBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeletonRenderer/SystemGestureBehavior */
		void set__systemGestureBehavior(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_systemGestureBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _renderPhysicsCapsules() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderPhysicsCapsules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__renderPhysicsCapsules(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_renderPhysicsCapsules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skeletonMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeletonMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__skeletonMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skeletonMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skeletonDefaultMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeletonDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__skeletonDefaultMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skeletonDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _capsuleMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsuleMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__capsuleMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_capsuleMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _capsuleDefaultMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsuleDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__capsuleDefaultMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_capsuleDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _systemGestureMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_systemGestureMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__systemGestureMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_systemGestureMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _systemGestureDefaultMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_systemGestureDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__systemGestureDefaultMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_systemGestureDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T LINE_RENDERER_WIDTH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LINE_RENDERER_WIDTH");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_LINE_RENDERER_WIDTH(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LINE_RENDERER_WIDTH");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRSkeletonRenderer/BoneVisualization> */
		template <typename T = void* /*GENERICTYPE*/> T _boneVisualizations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneVisualizations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRSkeletonRenderer/BoneVisualization> */
		void set__boneVisualizations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_boneVisualizations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRSkeletonRenderer/CapsuleVisualization> */
		template <typename T = void* /*GENERICTYPE*/> T _capsuleVisualizations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsuleVisualizations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRSkeletonRenderer/CapsuleVisualization> */
		void set__capsuleVisualizations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_capsuleVisualizations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrSkeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton */
		void set__ovrSkeleton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skeletonGO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeletonGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__skeletonGO(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skeletonGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _scale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__scale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_scale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T _capsuleRotationOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsuleRotationOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		static void set__capsuleRotationOffset(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_capsuleRotationOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsInitialized$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsInitialized$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDataValid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDataValid$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDataHighConfidence$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataHighConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDataHighConfidence$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataHighConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $ShouldUseSystemGestureMaterial$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ShouldUseSystemGestureMaterial$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$ShouldUseSystemGestureMaterial$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ShouldUseSystemGestureMaterial$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsInitialized(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInitialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDataValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDataValid(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDataValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDataHighConfidence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataHighConfidence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDataHighConfidence(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDataHighConfidence", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ShouldUseSystemGestureMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUseSystemGestureMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ShouldUseSystemGestureMaterial(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShouldUseSystemGestureMaterial", 1);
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
		template <typename T = bool> T ShouldInitialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldInitialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

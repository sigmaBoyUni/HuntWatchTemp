#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHand : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHand", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRHand/Hand */
		template <typename T = int> T HandType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand/Hand */
		void set_HandType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HandType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointerPoseRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerPoseRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__pointerPoseRoot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointerPoseRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/InputDeviceShowState */
		template <typename T = int> T m_showState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_showState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/InputDeviceShowState */
		void set_m_showState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_showState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointerPoseGO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerPoseGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__pointerPoseGO(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointerPoseGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/HandState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _handState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/HandState */
		void set__handState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handState");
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
		template <typename T = bool> T $IsTracked$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsTracked$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsTracked$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsTracked$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsSystemGestureInProgress$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsSystemGestureInProgress$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsSystemGestureInProgress$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsSystemGestureInProgress$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsPointerPoseValid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPointerPoseValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsPointerPoseValid$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPointerPoseValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $PointerPose$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PointerPose$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_$PointerPose$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PointerPose$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $HandScale$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandScale$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$HandScale$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$HandScale$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHand/TrackingConfidence */
		template <typename T = int> T $HandConfidence$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand/TrackingConfidence */
		void set_$HandConfidence$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$HandConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDominantHand$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDominantHand$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDominantHand$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDominantHand$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = bool> T get_IsTracked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsTracked", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsTracked(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsTracked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSystemGestureInProgress() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSystemGestureInProgress", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsSystemGestureInProgress(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsSystemGestureInProgress", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsPointerPoseValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPointerPoseValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsPointerPoseValid(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPointerPoseValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PointerPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PointerPose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PointerPose(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PointerPose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_HandScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_HandScale(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRHand/TrackingConfidence */
		template <typename T = int> T get_HandConfidence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandConfidence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_HandConfidence(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandConfidence", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDominantHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDominantHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDominantHand(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDominantHand", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetHandState(int step) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](step);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetFingerIsPinching(int finger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsPinching", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFingerPinchStrength(int finger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchStrength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
		}
		/* @brief Orig Type: OVRHand/TrackingConfidence */
		template <typename T = int> T GetFingerConfidence(int finger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerConfidence", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
		}
		/* @brief Orig Type: OVRSkeleton/SkeletonType */
		template <typename T = int> T OVRSkeleton_IOVRSkeletonDataProvider_GetSkeletonType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.GetSkeletonType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/SkeletonPoseData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRSkeleton_IOVRSkeletonDataProvider_GetSkeletonPoseData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.GetSkeletonPoseData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeletonRenderer/SkeletonRendererData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRSkeletonRenderer_IOVRSkeletonRendererDataProvider_GetSkeletonRendererData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeletonRenderer.IOVRSkeletonRendererDataProvider.GetSkeletonRendererData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRMesh/MeshType */
		template <typename T = int> T OVRMesh_IOVRMeshDataProvider_GetMeshType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMesh.IOVRMeshDataProvider.GetMeshType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRMeshRenderer/MeshRendererData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRMeshRenderer_IOVRMeshRendererDataProvider_GetMeshRendererData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMeshRenderer.IOVRMeshRendererDataProvider.GetMeshRendererData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRSkeleton_IOVRSkeletonDataProvider_get_enabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.get_enabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

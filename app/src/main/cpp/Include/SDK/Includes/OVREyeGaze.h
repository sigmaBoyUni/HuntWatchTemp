#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVREyeGaze : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVREyeGaze", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVREyeGaze/EyeId */
		template <typename T = int> T Eye() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Eye");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVREyeGaze/EyeId */
		void set_Eye(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Eye");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $Confidence$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Confidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$Confidence$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Confidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ConfidenceThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConfidenceThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ConfidenceThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ConfidenceThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ApplyPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApplyPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ApplyPosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ApplyPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ApplyRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApplyRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ApplyRotation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ApplyRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/EyeGazesState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentEyeGazesState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentEyeGazesState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/EyeGazesState */
		void set__currentEyeGazesState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentEyeGazesState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReferenceFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReferenceFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_ReferenceFrame(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReferenceFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVREyeGaze/EyeTrackingMode */
		template <typename T = int> T TrackingMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackingMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVREyeGaze/EyeTrackingMode */
		void set_TrackingMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TrackingMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T _initialRotationOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialRotationOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set__initialRotationOffset(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_initialRotationOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _viewTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_viewTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__viewTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_viewTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPermissionsRequester/Permission */
		template <typename T = int> static T EyeTrackingPermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EyeTrackingPermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPermissionsRequester/Permission */
		static void set_EyeTrackingPermission(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EyeTrackingPermission");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T _onPermissionGranted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPermissionGranted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.String> */
		void set__onPermissionGranted(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onPermissionGranted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T _trackingInstanceCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingInstanceCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set__trackingInstanceCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_trackingInstanceCount");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EyeTrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EyeTrackingEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Confidence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Confidence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Confidence(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Confidence", 1);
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
		template <typename T = void> T OnPermissionGranted(BNM::Structures::Mono::String* permissionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPermissionGranted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartEyeTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartEyeTracking", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T CalculateEyeRotation(BNM::Structures::Unity::Quaternion eyeRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateEyeRotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eyeRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrepareHeadDirection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareHeadDirection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

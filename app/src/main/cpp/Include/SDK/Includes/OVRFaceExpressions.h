#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRFaceExpressions : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRFaceExpressions", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $ValidExpressions$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ValidExpressions$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$ValidExpressions$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ValidExpressions$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $EyeFollowingBlendshapesValid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EyeFollowingBlendshapesValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$EyeFollowingBlendshapesValid$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EyeFollowingBlendshapesValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/FaceState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentFaceState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentFaceState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/FaceState */
		void set__currentFaceState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentFaceState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPermissionsRequester/Permission */
		template <typename T = int> static T FaceTrackingPermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FaceTrackingPermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPermissionsRequester/Permission */
		static void set_FaceTrackingPermission(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FaceTrackingPermission");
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
		template <typename T = bool> T get_FaceTrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FaceTrackingEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ValidExpressions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidExpressions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ValidExpressions(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValidExpressions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EyeFollowingBlendshapesValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EyeFollowingBlendshapesValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EyeFollowingBlendshapesValid(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EyeFollowingBlendshapesValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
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
		template <typename T = bool> T StartFaceTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartFaceTracking", 0);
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Item(int expression) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expression);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetWeight(int expression) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expression);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetFaceExpressionWeight(int expression, BNM::IL2CPP::Il2CppObject** weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFaceExpressionWeight", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expression, weight);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetWeightConfidence(int region, BNM::IL2CPP::Il2CppObject** weightConfidence) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetWeightConfidence", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](region, weightConfidence);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckValidity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckValidity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, startIndex);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRFaceExpressions/FaceExpressionsEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableSystem_Single_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<System.Single>.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

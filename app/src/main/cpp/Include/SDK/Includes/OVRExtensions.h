#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRExtensions", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToTrackingSpacePose(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTrackingSpacePose", 2);
			return __bnm__method__(transform, camera);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToWorldSpacePose(BNM::IL2CPP::Il2CppObject* trackingSpacePose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWorldSpacePose", 1);
			return __bnm__method__(trackingSpacePose);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToWorldSpacePose_1(BNM::IL2CPP::Il2CppObject* trackingSpacePose, BNM::IL2CPP::Il2CppObject* mainCamera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWorldSpacePose", 2);
			return __bnm__method__(trackingSpacePose, mainCamera);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToHeadSpacePose(BNM::IL2CPP::Il2CppObject* trackingSpacePose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHeadSpacePose", 1);
			return __bnm__method__(trackingSpacePose);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToHeadSpacePose_1(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHeadSpacePose", 2);
			return __bnm__method__(transform, camera);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToOVRPose(BNM::IL2CPP::Il2CppObject* t, bool isLocal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOVRPose", 2);
			return __bnm__method__(t, isLocal);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FromOVRPose(BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* pose, bool isLocal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromOVRPose", 3);
			return __bnm__method__(t, pose, isLocal);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToOVRPose_1(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOVRPose", 1);
			return __bnm__method__(p);
		}
		/* @brief Orig Type: OVRTracker/Frustum */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToFrustum(BNM::IL2CPP::Il2CppObject* f) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFrustum", 1);
			return __bnm__method__(f);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T FromColorf(BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromColorf", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: OVRPlugin/Colorf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToColorf(BNM::Structures::Unity::Color c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToColorf", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T FromSizef(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromSizef", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Sizef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToSizef(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSizef", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T FromVector2f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromVector2f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T FromFlippedXVector2f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromFlippedXVector2f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Vector2f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToVector2f(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToVector2f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T FromSize3f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromSize3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Size3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToSize3f(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSize3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T FromVector3f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromVector3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T FromFlippedXVector3f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromFlippedXVector3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T FromFlippedZVector3f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromFlippedZVector3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToVector3f(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToVector3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToFlippedXVector3f(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFlippedXVector3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToFlippedZVector3f(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFlippedZVector3f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T FromVector4f(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromVector4f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: OVRPlugin/Vector4f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToVector4f(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToVector4f", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T FromQuatf(BNM::IL2CPP::Il2CppObject* q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromQuatf", 1);
			return __bnm__method__(q);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T FromFlippedXQuatf(BNM::IL2CPP::Il2CppObject* q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromFlippedXQuatf", 1);
			return __bnm__method__(q);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T FromFlippedZQuatf(BNM::IL2CPP::Il2CppObject* q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromFlippedZQuatf", 1);
			return __bnm__method__(q);
		}
		/* @brief Orig Type: OVRPlugin/Quatf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToQuatf(BNM::Structures::Unity::Quaternion q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToQuatf", 1);
			return __bnm__method__(q);
		}
		/* @brief Orig Type: OVRPlugin/Quatf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToFlippedXQuatf(BNM::Structures::Unity::Quaternion q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFlippedXQuatf", 1);
			return __bnm__method__(q);
		}
		/* @brief Orig Type: OVRPlugin/Quatf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToFlippedZQuatf(BNM::Structures::Unity::Quaternion q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFlippedZQuatf", 1);
			return __bnm__method__(q);
		}
		/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertToHMDMatrix34(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToHMDMatrix34", 1);
			return __bnm__method__(m);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindChildRecursive(BNM::IL2CPP::Il2CppObject* parent, BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindChildRecursive", 2);
			return __bnm__method__(parent, name);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Equals(BNM::IL2CPP::Il2CppObject* gradient, BNM::IL2CPP::Il2CppObject* otherGradient) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__(gradient, otherGradient);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyFrom(BNM::IL2CPP::Il2CppObject* gradient, BNM::IL2CPP::Il2CppObject* otherGradient) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 2);
			return __bnm__method__(gradient, otherGradient);
		}
		/* @brief Orig Type: OVRPlugin/SpaceStorageLocation */
		template <typename T = int> static T ToSpaceStorageLocation(int storageLocation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSpaceStorageLocation", 1);
			return __bnm__method__(storageLocation);
		}
		/* @brief Orig Type: OVREnumerable`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T ToNonAlloc(void* /*GENERICTYPE*/ enumerable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToNonAlloc", 1);
			return __bnm__method__(enumerable);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T ToNativeArray(void* /*GENERICTYPE*/ enumerable, int allocator) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToNativeArray", 2);
			return __bnm__method__(enumerable, allocator);
		}
		
	};
}

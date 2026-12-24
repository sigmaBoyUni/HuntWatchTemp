#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace PoseDetection {
				class OVRBodyPoseSkeletonProvider : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.PoseDetection", "OVRBodyPoseSkeletonProvider", BNM::Image("Oculus.Interaction.OVR.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T OVR_NUM_JOINTS() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVR_NUM_JOINTS");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_OVR_NUM_JOINTS(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OVR_NUM_JOINTS");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _bodyPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__bodyPose(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_bodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T BodyPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					void set_BodyPose(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: OVRPlugin/Quatf[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _boneRotations() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneRotations");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: OVRPlugin/Quatf[] */
					void set__boneRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_boneRotations");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: OVRPlugin/Vector3f[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _boneTranslations() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneTranslations");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: OVRPlugin/Vector3f[] */
					void set__boneTranslations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_boneTranslations");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.OVRSkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _mapping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.OVRSkeletonMapping */
					void set__mapping(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: OVRSkeleton/SkeletonPoseData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRSkeleton_IOVRSkeletonDataProvider_GetSkeletonPoseData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.GetSkeletonPoseData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: OVRSkeleton/SkeletonType */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSkeletonType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletonType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T OVRSkeleton_IOVRSkeletonDataProvider_get_enabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.get_enabled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: T[] */
					template <typename T = void*> static T OVRSkeleton_IOVRSkeletonDataProvider_GetSkeletonPoseDatag__EnsureLength$8_0(void* array, int length) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OVRSkeleton.IOVRSkeletonDataProvider.GetSkeletonPoseData>g__EnsureLength|8_0", 2);
						return __bnm__method__(array, length);
					}
					
				};
			}
		}
	}
}

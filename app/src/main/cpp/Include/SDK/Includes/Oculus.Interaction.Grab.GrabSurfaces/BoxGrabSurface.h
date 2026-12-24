#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class BoxGrabSurface : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "BoxGrabSurface", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.BoxGrabSurfaceData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _data() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Grab.GrabSurfaces.BoxGrabSurfaceData */
					void set__data(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _relativeTo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relativeTo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set__relativeTo(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_relativeTo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RelativePose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativePose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetReferencePose(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReferencePose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetWidthOffset(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWidthOffset", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetWidthOffset(float widthOffset, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWidthOffset", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](widthOffset, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector4 */
					template <typename T = BNM::Structures::Unity::Vector4> T GetSnapOffset(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSnapOffset", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetSnapOffset(BNM::Structures::Unity::Vector4 snapOffset, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSnapOffset", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapOffset, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetSize(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetSize(BNM::Structures::Unity::Vector3 size, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSize", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T GetRotation(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetRotation(BNM::Structures::Unity::Quaternion rotation, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRotation", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rotation, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetDirection(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MirrorPose(BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MirrorPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, relativeTo);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMirroredSurface(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMirroredSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDuplicatedSurface(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDuplicatedSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateBestPoseAtSurface(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, bestPose, scoringModifier, relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CalculateCorners(BNM::IL2CPP::Il2CppObject** bottomLeft, BNM::IL2CPP::Il2CppObject** bottomRight, BNM::IL2CPP::Il2CppObject** topLeft, BNM::IL2CPP::Il2CppObject** topRight, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateCorners", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bottomLeft, bottomRight, topLeft, topRight, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T ProjectOnSegment(BNM::Structures::Unity::Vector3 point, void* /*GENERICTYPE*/ segment) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOnSegment", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, segment);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CalculateBestPoseAtSurface_1(BNM::Structures::Unity::Ray targetRay, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetRay, bestPose, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T NearestPointInSurface(BNM::Structures::Unity::Vector3 targetPosition, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestPointInSurface", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition, relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T NearestPointAndAngleInSurface(BNM::Structures::Unity::Vector3 targetPosition, BNM::IL2CPP::Il2CppObject** surfacePoint, BNM::IL2CPP::Il2CppObject** angle, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestPointAndAngleInSurface", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition, surfacePoint, angle, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MinimalRotationPoseAtSurface(BNM::IL2CPP::Il2CppObject* userPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinimalRotationPoseAtSurface", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MinimalTranslationPoseAtSurface(BNM::IL2CPP::Il2CppObject* userPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinimalTranslationPoseAtSurface", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, relativeTo);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T RotationalScore(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotationalScore", 2);
						return __bnm__method__(from, to);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllBoxSurface(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllBoxSurface", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectData(BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectData", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectRelativeTo(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRelativeTo", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Oculus_Interaction_Grab_GrabSurfaces_IGrabSurface_CalculateBestPoseAtSurface(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface.CalculateBestPoseAtSurface", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, bestPose, scoringModifier, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Oculus_Interaction_Grab_GrabSurfaces_IGrabSurface_MirrorPose(BNM::IL2CPP::Il2CppObject* gripPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface.MirrorPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gripPose, relativeTo);
					}
					
				};
			}
		}
	}
}

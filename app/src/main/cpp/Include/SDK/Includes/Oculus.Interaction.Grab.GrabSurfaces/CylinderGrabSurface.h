#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class CylinderGrabSurface : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "CylinderGrabSurface", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.CylinderSurfaceData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _data() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Grab.GrabSurfaces.CylinderSurfaceData */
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
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T Epsilon() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Epsilon");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_Epsilon(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Epsilon");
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
					template <typename T = float> T get_ArcOffset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcOffset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_ArcOffset(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ArcOffset", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_ArcLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_ArcLength(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ArcLength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_LocalPerpendicularDir() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalPerpendicularDir", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_LocalDirection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalDirection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetPerpendicularDir(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPerpendicularDir", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetStartArcDir(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStartArcDir", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetEndArcDir(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEndArcDir", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetStartPoint(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStartPoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetStartPoint(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStartPoint", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetEndPoint(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEndPoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetEndPoint(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEndPoint", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, relativeTo);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetRadius(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRadius", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetDirection(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetHeight(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T GetRotation(BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRotation", 1);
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
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T PointAltitude(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointAltitude", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, relativeTo);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateBestPoseAtSurface(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, bestPose, scoringModifier, relativeTo);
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
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T NearestPointInSurface(BNM::Structures::Unity::Vector3 targetPosition, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestPointInSurface", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition, relativeTo);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CalculateBestPoseAtSurface_1(BNM::Structures::Unity::Ray targetRay, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetRay, bestPose, relativeTo);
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
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T CalculateRotationOffset(BNM::Structures::Unity::Vector3 surfacePoint, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateRotationOffset", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surfacePoint, relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllCylinderSurface(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCylinderSurface", 2);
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

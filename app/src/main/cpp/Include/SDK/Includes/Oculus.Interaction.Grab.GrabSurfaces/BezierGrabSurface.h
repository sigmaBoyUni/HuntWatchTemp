#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class BezierGrabSurface : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "BezierGrabSurface", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Grab.GrabSurfaces.BezierControlPoint> */
					template <typename T = void* /*GENERICTYPE*/> T _controlPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controlPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Grab.GrabSurfaces.BezierControlPoint> */
					void set__controlPoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_controlPoints");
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
					template <typename T = float> static T MAX_PLANE_DOT() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_PLANE_DOT");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_MAX_PLANE_DOT(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MAX_PLANE_DOT");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Grab.GrabSurfaces.BezierControlPoint> */
					template <typename T = void* /*GENERICTYPE*/> T get_ControlPoints() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ControlPoints", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateBestPoseAtSurface(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, bestPose, scoringModifier, relativeTo);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CalculateBestPoseAtSurface_1(BNM::Structures::Unity::Ray targetRay, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetRay, bestPose, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Plane */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateRaycastPlane(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 fallbackDir) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRaycastPlane", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p0, p1, p2, fallbackDir);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T ProgressForRotation(BNM::Structures::Unity::Quaternion targetRotation, BNM::Structures::Unity::Quaternion from, BNM::Structures::Unity::Quaternion to) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProgressForRotation", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetRotation, from, to);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T NearestPointInTriangle(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::IL2CPP::Il2CppObject** t) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestPointInTriangle", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, p0, p1, p2, t);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T NearestPointToSegment(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject** progress) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestPointToSegment", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, start, end, progress);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDuplicatedSurface(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDuplicatedSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMirroredSurface(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMirroredSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MirrorPose(BNM::IL2CPP::Il2CppObject* gripPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MirrorPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gripPose, relativeTo);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> static T EvaluateBezier(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 middle, BNM::Structures::Unity::Vector3 end, float t) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateBezier", 4);
						return __bnm__method__(start, middle, end, t);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllBezierSurface(void* /*GENERICTYPE*/ controlPoints, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllBezierSurface", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlPoints, relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectControlPoints(void* /*GENERICTYPE*/ controlPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectControlPoints", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlPoints);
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

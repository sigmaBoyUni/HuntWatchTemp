#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class ColliderGrabSurface : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "ColliderGrabSurface", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _collider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_collider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Collider */
					void set__collider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_collider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T NearestPointInSurface(BNM::Structures::Unity::Vector3 targetPosition) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestPointInSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition);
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
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MirrorPose(BNM::IL2CPP::Il2CppObject* gripPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MirrorPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gripPose, relativeTo);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllColliderGrabSurface(BNM::IL2CPP::Il2CppObject* collider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllColliderGrabSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectCollider(BNM::IL2CPP::Il2CppObject* collider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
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

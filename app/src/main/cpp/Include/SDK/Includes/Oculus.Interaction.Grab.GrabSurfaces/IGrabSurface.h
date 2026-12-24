#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class IGrabSurface
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "IGrabSurface", BNM::Image("Oculus.Interaction.dll"));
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
					template <typename T = Oculus::Interaction::Grab::GrabSurfaces::IGrabSurface*> T CreateMirroredSurface(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMirroredSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
					template <typename T = Oculus::Interaction::Grab::GrabSurfaces::IGrabSurface*> T CreateDuplicatedSurface(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDuplicatedSurface", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
					}
					
				};
			}
		}
	}
}

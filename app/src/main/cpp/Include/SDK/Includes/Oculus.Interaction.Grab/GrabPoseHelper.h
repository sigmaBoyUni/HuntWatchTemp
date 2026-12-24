#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			class GrabPoseHelper

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Grab", "GrabPoseHelper", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CalculateBestPoseAtSurface(BNM::IL2CPP::Il2CppObject* desiredPose, BNM::IL2CPP::Il2CppObject** bestPose, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo, BNM::IL2CPP::Il2CppObject* minimalTranslationPoseCalculator, BNM::IL2CPP::Il2CppObject* minimalRotationPoseCalculator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPoseAtSurface", 6);
					return __bnm__method__(desiredPose, bestPose, scoringModifier, relativeTo, minimalTranslationPoseCalculator, minimalRotationPoseCalculator);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SelectBestPose(BNM::IL2CPP::Il2CppObject* poseA, BNM::IL2CPP::Il2CppObject* poseB, BNM::IL2CPP::Il2CppObject* reference, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject** bestScore) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectBestPose", 5);
					return __bnm__method__(poseA, poseB, reference, scoringModifier, bestScore);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CollidersScore(BNM::Structures::Unity::Vector3 position, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders, BNM::IL2CPP::Il2CppObject** hitPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollidersScore", 3);
					return __bnm__method__(position, colliders, hitPoint);
				}
				
			};
		}
	}
}

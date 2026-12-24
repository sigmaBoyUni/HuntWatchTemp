#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class MovementUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "MovementUtilities", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T ClampVelocity(BNM::Structures::Unity::Vector2 velocity, float maxSpeed, float slowdownFactor, bool slowWhenNotFacingTarget, BNM::Structures::Unity::Vector2 forward) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampVelocity", 5);
				return __bnm__method__(velocity, maxSpeed, slowdownFactor, slowWhenNotFacingTarget, forward);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T CalculateAccelerationToReachPoint(BNM::Structures::Unity::Vector2 deltaPosition, BNM::Structures::Unity::Vector2 targetVelocity, BNM::Structures::Unity::Vector2 currentVelocity, float forwardsAcceleration, float rotationSpeed, float maxSpeed, BNM::Structures::Unity::Vector2 forwardsVector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAccelerationToReachPoint", 7);
				return __bnm__method__(deltaPosition, targetVelocity, currentVelocity, forwardsAcceleration, rotationSpeed, maxSpeed, forwardsVector);
			}
			
		};
	}
}

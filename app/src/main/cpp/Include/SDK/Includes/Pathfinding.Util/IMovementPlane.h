#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class IMovementPlane
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "IMovementPlane", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T ToPlane(BNM::Structures::Unity::Vector3 p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToPlane", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T ToPlane_1(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject** elevation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToPlane", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, elevation);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T ToWorld(BNM::Structures::Unity::Vector2 p, float elevation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWorld", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, elevation);
			}
			
		};
	}
}

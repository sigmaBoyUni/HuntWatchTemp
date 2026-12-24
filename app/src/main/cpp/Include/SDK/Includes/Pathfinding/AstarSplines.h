#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AstarSplines

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AstarSplines", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T CatmullRom(BNM::Structures::Unity::Vector3 previous, BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Vector3 next, float elapsedTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CatmullRom", 5);
			return __bnm__method__(previous, start, end, next, elapsedTime);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T CubicBezier(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 p3, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CubicBezier", 5);
			return __bnm__method__(p0, p1, p2, p3, t);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T CubicBezierDerivative(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 p3, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CubicBezierDerivative", 5);
			return __bnm__method__(p0, p1, p2, p3, t);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T CubicBezierSecondDerivative(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 p3, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CubicBezierSecondDerivative", 5);
			return __bnm__method__(p0, p1, p2, p3, t);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class Funnel : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Funnel", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Funnel/PathPart> */
		template <typename T = void* /*GENERICTYPE*/> static T SplitIntoParts(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitIntoParts", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: Pathfinding.Funnel/FunnelPortals */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConstructFunnelPortals(void* /*GENERICTYPE*/ nodes, BNM::IL2CPP::Il2CppObject* part) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructFunnelPortals", 2);
			return __bnm__method__(nodes, part);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ShrinkPortals(BNM::IL2CPP::Il2CppObject* portals, float shrink) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShrinkPortals", 2);
			return __bnm__method__(portals, shrink);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UnwrapHelper(BNM::Structures::Unity::Vector3 portalStart, BNM::Structures::Unity::Vector3 portalEnd, BNM::Structures::Unity::Vector3 prevPoint, BNM::Structures::Unity::Vector3 nextPoint, BNM::IL2CPP::Il2CppObject* mRot, BNM::IL2CPP::Il2CppObject* mOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnwrapHelper", 6);
			return __bnm__method__(portalStart, portalEnd, prevPoint, nextPoint, mRot, mOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Unwrap(BNM::IL2CPP::Il2CppObject* funnel, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 3);
			return __bnm__method__(funnel, left, right);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FixFunnel(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right, int numPortals) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixFunnel", 3);
			return __bnm__method__(left, right, numPortals);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T ToXZ(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXZ", 1);
			return __bnm__method__(p);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T FromXZ(BNM::Structures::Unity::Vector2 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXZ", 1);
			return __bnm__method__(p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightOrColinear(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightOrColinear", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LeftOrColinear(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeftOrColinear", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> static T Calculate(BNM::IL2CPP::Il2CppObject* funnel, bool unwrap, bool splitAtEveryPortal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Calculate", 3);
			return __bnm__method__(funnel, unwrap, splitAtEveryPortal);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Calculate_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right, int numPortals, int startIndex, void* /*GENERICTYPE*/ funnelPath, int maxCorners, BNM::IL2CPP::Il2CppObject** lastCorner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Calculate", 7);
			return __bnm__method__(left, right, numPortals, startIndex, funnelPath, maxCorners, lastCorner);
		}
		
	};
}

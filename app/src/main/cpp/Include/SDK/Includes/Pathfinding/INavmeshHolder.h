#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class INavmeshHolder
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "INavmeshHolder", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertex(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertexInGraphSpace(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexArrayIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexArrayIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTileCoordinates(int tileIndex, BNM::IL2CPP::Il2CppObject** x, BNM::IL2CPP::Il2CppObject** z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileCoordinates", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileIndex, x, z);
		}
		
	};
}

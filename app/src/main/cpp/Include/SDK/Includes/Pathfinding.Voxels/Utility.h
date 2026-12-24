#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		class Utility : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "Utility", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Min(float a, float b, float c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Max(float a, float b, float c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Pathfinding.Int3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RemoveDuplicateVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDuplicateVertices", 2);
				return __bnm__method__(vertices, triangles);
			}
			
		};
	}
}

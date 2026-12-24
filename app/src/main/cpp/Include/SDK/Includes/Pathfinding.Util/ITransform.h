#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class ITransform
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "ITransform", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T Transform(BNM::Structures::Unity::Vector3 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T InverseTransform(BNM::Structures::Unity::Vector3 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			
		};
	}
}

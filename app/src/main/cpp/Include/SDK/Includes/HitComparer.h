#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HitComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HitComparer", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::Structures::Unity::RaycastHit a, BNM::Structures::Unity::RaycastHit b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		
	};
}

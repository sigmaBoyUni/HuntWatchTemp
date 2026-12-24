#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CompareX : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CompareX", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* lhs, BNM::IL2CPP::Il2CppObject* rhs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lhs, rhs);
		}
		
	};
}

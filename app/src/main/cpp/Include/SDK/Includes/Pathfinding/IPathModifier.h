#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IPathModifier
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IPathModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PreProcess(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreProcess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IRaycastableGraph
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IRaycastableGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, hint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_2(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, hint, hit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_3(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, hint, hit, trace);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_4(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, hit, trace, filter);
		}
		
	};
}

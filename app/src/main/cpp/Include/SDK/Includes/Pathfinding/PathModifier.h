#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PathModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PathModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.Seeker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T seeker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Seeker */
		void set_seeker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake(BNM::IL2CPP::Il2CppObject* seeker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seeker);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy(BNM::IL2CPP::Il2CppObject* seeker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seeker);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PreProcess(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreProcess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		
	};
}

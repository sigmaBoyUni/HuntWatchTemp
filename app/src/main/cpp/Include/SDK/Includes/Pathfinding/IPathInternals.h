#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IPathInternals
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IPathInternals", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: Pathfinding.PathHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PathHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PathHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Pooled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pooled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Pooled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Pooled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdvanceState(int s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdvanceState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrepareBase(BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareBase", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T DebugString(int logMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode);
		}
		
	};
}

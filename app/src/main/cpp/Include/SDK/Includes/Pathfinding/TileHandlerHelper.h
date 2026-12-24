#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class TileHandlerHelper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "TileHandlerHelper", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_updateInterval() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateInterval", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_updateInterval(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_updateInterval", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UseSpecifiedHandler(BNM::IL2CPP::Il2CppObject* newHandler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseSpecifiedHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newHandler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DiscardPending() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DiscardPending", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

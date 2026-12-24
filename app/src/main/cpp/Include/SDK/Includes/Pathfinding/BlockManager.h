#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class BlockManager : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "BlockManager", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.GraphNode,System.Collections.Generic.List`1<Pathfinding.SingleNodeBlocker>> */
		template <typename T = void* /*GENERICTYPE*/> T blocked() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.GraphNode,System.Collections.Generic.List`1<Pathfinding.SingleNodeBlocker>> */
		void set_blocked(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("blocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T NodeContainsAnyOf(BNM::IL2CPP::Il2CppObject* node, void* /*GENERICTYPE*/ selector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeContainsAnyOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, selector);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T NodeContainsAnyExcept(BNM::IL2CPP::Il2CppObject* node, void* /*GENERICTYPE*/ selector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeContainsAnyExcept", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, selector);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalBlock(BNM::IL2CPP::Il2CppObject* node, BNM::IL2CPP::Il2CppObject* blocker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalBlock", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, blocker);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUnblock(BNM::IL2CPP::Il2CppObject* node, BNM::IL2CPP::Il2CppObject* blocker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnblock", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, blocker);
		}
		
	};
}

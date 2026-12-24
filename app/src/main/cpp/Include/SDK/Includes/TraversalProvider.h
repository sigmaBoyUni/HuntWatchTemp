#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TraversalProvider : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TraversalProvider", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.BlockManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T blockManager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blockManager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.BlockManager */
		void set_blockManager(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("blockManager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.BlockManager/BlockMode */
		template <typename T = int> T $mode$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mode$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.BlockManager/BlockMode */
		void set_$mode$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$mode$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.SingleNodeBlocker> */
		template <typename T = void* /*GENERICTYPE*/> T selector() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.SingleNodeBlocker> */
		void set_selector(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.BlockManager/BlockMode */
		template <typename T = int> T get_mode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mode(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanTraverse(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanTraverse", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, node);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetTraversalCost(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTraversalCost", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, node);
		}
		
	};
}

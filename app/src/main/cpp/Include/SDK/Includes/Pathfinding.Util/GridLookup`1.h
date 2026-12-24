#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class GridLookup$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "GridLookup`1", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Int2 */
			void set_size(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Item<T>[] */
			template <typename T = void*> T cells() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cells");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.GridLookup`1/Item<T>[] */
			void set_cells(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("cells");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
			template <typename T = void* /*GENERICTYPE*/> T all() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("all");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
			void set_all(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("all");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<T,Pathfinding.Util.GridLookup`1/Root<T>> */
			template <typename T = void* /*GENERICTYPE*/> T rootLookup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rootLookup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<T,Pathfinding.Util.GridLookup`1/Root<T>> */
			void set_rootLookup(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rootLookup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<Pathfinding.Util.GridLookup`1/Item<T>> */
			template <typename T = void* /*GENERICTYPE*/> T itemPool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemPool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<Pathfinding.Util.GridLookup`1/Item<T>> */
			void set_itemPool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemPool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_AllItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
			template <typename T = void* /*GENERICTYPE*/> T GetRoot(void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
			template <typename T = void* /*GENERICTYPE*/> T Add(void* item, BNM::IL2CPP::Il2CppObject* bounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, bounds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Move(void* item, BNM::IL2CPP::Il2CppObject* bounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Move", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, bounds);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<U> */
			template <typename T = void* /*GENERICTYPE*/> T QueryRect(BNM::IL2CPP::Il2CppObject* r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
			}
			
		};
	}
}

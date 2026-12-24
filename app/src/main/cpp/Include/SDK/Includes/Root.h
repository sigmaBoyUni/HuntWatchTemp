#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Root : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Root", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: T */
		template <typename T = void*> T obj() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T */
		void set_obj(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("obj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
		template <typename T = void* /*GENERICTYPE*/> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
		void set_next(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
		template <typename T = void* /*GENERICTYPE*/> T prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.GridLookup`1/Root<T> */
		void set_prev(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.IntRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T previousBounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousBounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.IntRect */
		void set_previousBounds(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("previousBounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Util.GridLookup`1/Item<T>> */
		template <typename T = void* /*GENERICTYPE*/> T items() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Util.GridLookup`1/Item<T>> */
		void set_items(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flag(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

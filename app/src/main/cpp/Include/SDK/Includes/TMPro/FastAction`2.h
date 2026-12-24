#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class FastAction$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "FastAction`2", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.Action`2<A,B>> */
		template <typename T = void* /*GENERICTYPE*/> T delegates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delegates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.Action`2<A,B>> */
		void set_delegates(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("delegates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Action`2<A,B>,System.Collections.Generic.LinkedListNode`1<System.Action`2<A,B>>> */
		template <typename T = void* /*GENERICTYPE*/> T lookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Action`2<A,B>,System.Collections.Generic.LinkedListNode`1<System.Action`2<A,B>>> */
		void set_lookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(void* /*GENERICTYPE*/ rhs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rhs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Remove(void* /*GENERICTYPE*/ rhs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rhs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Call(void* a, void* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		
	};
}

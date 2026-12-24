#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class Set$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "Set`1", BNM::Image("System.Core.dll"));
			}
			
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buckets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buckets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_buckets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buckets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Linq.Set`1/Slot<TElement>[] */
			template <typename T = void*> T slots() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slots");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Linq.Set`1/Slot<TElement>[] */
			void set_slots(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("slots");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_count(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T freeList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("freeList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_freeList(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("freeList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T comparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IEqualityComparer`1<TElement> */
			void set_comparer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Add(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Remove(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Find(void* $value, bool $add) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, $add);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalGetHashCode(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

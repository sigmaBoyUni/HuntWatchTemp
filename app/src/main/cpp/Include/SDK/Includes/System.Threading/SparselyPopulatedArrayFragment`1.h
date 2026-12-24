#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class SparselyPopulatedArrayFragment$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SparselyPopulatedArrayFragment`1", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T _elements() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set__elements(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_elements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _freeCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_freeCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__freeCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_freeCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T _next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			void set__next(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T _prev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			void set__prev(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Length() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_Prev() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prev", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T SafeAtomicRemove(int index, void* expectedElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeAtomicRemove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, expectedElement);
			}
			
		};
	}
}

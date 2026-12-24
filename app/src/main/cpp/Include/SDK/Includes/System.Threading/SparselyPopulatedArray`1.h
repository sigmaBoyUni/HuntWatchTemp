#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class SparselyPopulatedArray$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SparselyPopulatedArray`1", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T _head() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_head");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			void set__head(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_head");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T _tail() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			void set__tail(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayFragment`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_Tail() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tail", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.SparselyPopulatedArrayAddInfo`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T Add(void* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass1_0$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass1_0`2", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<T,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T dic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<T,TResult> */
		void set_dic(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("dic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<T,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T func() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<T,TResult> */
		void set_func(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T Memoizeb__0(void* n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Memoize>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n);
		}
		
	};
}

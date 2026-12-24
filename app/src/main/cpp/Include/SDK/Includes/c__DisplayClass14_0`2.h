#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass14_0$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass14_0`2", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Func`2<TTarget,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T func() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<TTarget,TResult> */
		void set_func(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateWeakAliasForInstanceGetDelegate1b__0(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateWeakAliasForInstanceGetDelegate1>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}

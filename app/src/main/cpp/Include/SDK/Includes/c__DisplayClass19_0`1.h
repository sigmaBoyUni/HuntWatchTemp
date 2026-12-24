#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass19_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass19_0`1", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<TArg1> */
		template <typename T = void* /*GENERICTYPE*/> T func() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<TArg1> */
		void set_func(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateWeakAliasForStaticSetDelegateb__0(BNM::IL2CPP::Il2CppObject* arg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateWeakAliasForStaticSetDelegate>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
		}
		
	};
}

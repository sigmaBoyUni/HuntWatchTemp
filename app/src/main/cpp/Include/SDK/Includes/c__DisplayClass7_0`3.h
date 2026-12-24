#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass7_0$3 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass7_0`3", BNM::Image("System.Core.dll"));
		}
		
		/* @brief Orig Type: System.Func`2<TMiddle,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T selector2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selector2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<TMiddle,TResult> */
		void set_selector2(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selector2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<TSource,TMiddle> */
		template <typename T = void* /*GENERICTYPE*/> T selector1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selector1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<TSource,TMiddle> */
		void set_selector1(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selector1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T CombineSelectorsb__0(void* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CombineSelectors>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}

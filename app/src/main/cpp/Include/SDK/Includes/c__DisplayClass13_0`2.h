#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass13_0$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass13_0`2", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Func`2<System.Object,System.Object> */
		template <typename T = void* /*GENERICTYPE*/> T slowDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slowDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<System.Object,System.Object> */
		void set_slowDelegate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("slowDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T CreateValueGetterb__0(void* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateValueGetter>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		
	};
}

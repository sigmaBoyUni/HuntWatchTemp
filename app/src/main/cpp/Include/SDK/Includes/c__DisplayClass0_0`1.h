#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass0_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass0_0`1", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasValue(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TResult */
		template <typename T = void*> T $value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TResult */
		void set_$value(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T getValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<TResult> */
		void set_getValue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("getValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T Memoizeb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Memoize>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

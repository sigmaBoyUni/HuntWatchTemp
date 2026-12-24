#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass4_1$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass4_1`1", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: FieldType */
		template <typename T = void*> T $value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: FieldType */
		void set_$value(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: FieldType */
		template <typename T = void*> T CreateStaticFieldGetterb__1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateStaticFieldGetter>b__1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

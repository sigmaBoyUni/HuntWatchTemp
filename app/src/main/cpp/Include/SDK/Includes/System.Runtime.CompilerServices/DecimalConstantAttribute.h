#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class DecimalConstantAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "DecimalConstantAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Decimal */
				template <typename T = BNM::Types::decimal> T _dec() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Decimal */
				void set__dec(BNM::Types::decimal value) {
					static BNM::Field<BNM::Types::decimal> __bnm__field__ = StaticClass().GetField("_dec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Decimal */
				template <typename T = BNM::Types::decimal> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

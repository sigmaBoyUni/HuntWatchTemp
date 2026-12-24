#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class StateMachineAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "StateMachineAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T $StateMachineType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StateMachineType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_$StateMachineType$(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$StateMachineType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_StateMachineType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StateMachineType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

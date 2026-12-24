#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		namespace Expressions {
			class UnaryExpression : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Linq.Expressions", "UnaryExpression", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.Linq.Expressions.Expression */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Operand$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Operand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Linq.Expressions.Expression */
				void set_$Operand$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Operand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Linq.Expressions.Expression */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Operand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Operand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

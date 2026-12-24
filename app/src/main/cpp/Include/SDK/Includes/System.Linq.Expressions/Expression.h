#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		namespace Expressions {
			class Expression : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Linq.Expressions", "Expression", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.Dynamic.Utils.CacheDict`2<System.Type,System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T s_lambdaDelegateCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_lambdaDelegateCache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Dynamic.Utils.CacheDict`2<System.Type,System.Reflection.MethodInfo> */
				static void set_s_lambdaDelegateCache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_lambdaDelegateCache");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Linq.Expressions.Expression,System.Linq.Expressions.Expression/ExtensionInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T s_legacyCtorSupportTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_legacyCtorSupportTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Linq.Expressions.Expression,System.Linq.Expressions.Expression/ExtensionInfo> */
				static void set_s_legacyCtorSupportTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_legacyCtorSupportTable");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Linq.Expressions.ExpressionType */
				template <typename T = int> T get_NodeType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NodeType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

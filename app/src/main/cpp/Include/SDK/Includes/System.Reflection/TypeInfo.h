#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class TypeInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "TypeInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.BindingFlags */
			template <typename T = int> static T DeclaredOnlyLookup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeclaredOnlyLookup");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.BindingFlags */
			static void set_DeclaredOnlyLookup(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DeclaredOnlyLookup");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

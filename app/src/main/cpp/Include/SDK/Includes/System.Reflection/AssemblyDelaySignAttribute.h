#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class AssemblyDelaySignAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "AssemblyDelaySignAttribute", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $DelaySign$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DelaySign$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$DelaySign$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DelaySign$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

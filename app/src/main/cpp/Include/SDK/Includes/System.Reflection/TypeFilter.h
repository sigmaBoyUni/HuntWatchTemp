#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class TypeFilter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "TypeFilter", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Invoke(BNM::MonoType* m, BNM::IL2CPP::Il2CppObject* filterCriteria) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, filterCriteria);
			}
			
		};
	}
}

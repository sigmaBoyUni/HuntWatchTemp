#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class IdentityFunction$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "IdentityFunction`1", BNM::Image("System.Core.dll"));
			}
			
			
			/* @brief Orig Type: System.Func`2<TElement,TElement> */
			template <typename T = void* /*GENERICTYPE*/> static T get_Instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
				return __bnm__method__();
			}
			
		};
	}
}

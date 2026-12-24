#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class DelegateExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "DelegateExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.Func`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Memoize(void* /*GENERICTYPE*/ getValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Memoize", 1);
				return __bnm__method__(getValue);
			}
			/* @brief Orig Type: System.Func`2<T,TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Memoize_1(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Memoize", 1);
				return __bnm__method__(func);
			}
			
		};
	}
}

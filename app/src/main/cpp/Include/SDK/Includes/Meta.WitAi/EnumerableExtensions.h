#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class EnumerableExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "EnumerableExtensions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Equivalent(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equivalent", 2);
				return __bnm__method__(first, second);
			}
			
		};
	}
}

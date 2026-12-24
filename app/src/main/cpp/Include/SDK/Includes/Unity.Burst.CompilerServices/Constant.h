#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace CompilerServices {
			class Constant

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.CompilerServices", "Constant", BNM::Image("Unity.Burst.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsConstantExpression(void* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsConstantExpression", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsConstantExpression_1(void* /*POINTER*/ t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsConstantExpression", 1);
					return __bnm__method__(t);
				}
				
			};
		}
	}
}

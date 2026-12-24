#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace CompilerServices {
			class Hint

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.CompilerServices", "Hint", BNM::Image("Unity.Burst.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Likely(bool condition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Likely", 1);
					return __bnm__method__(condition);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Unlikely(bool condition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unlikely", 1);
					return __bnm__method__(condition);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Assume(bool condition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Assume", 1);
					return __bnm__method__(condition);
				}
				
			};
		}
	}
}

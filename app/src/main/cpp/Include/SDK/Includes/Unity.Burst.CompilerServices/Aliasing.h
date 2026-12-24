#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace CompilerServices {
			class Aliasing

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.CompilerServices", "Aliasing", BNM::Image("Unity.Burst.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectAliased(void* /*POINTER*/ a, void* /*POINTER*/ b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectAliased_1(void* a, void* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectAliased_2(void* /*POINTER*/ a, void* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectAliased_3(void* a, void* /*POINTER*/ b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectNotAliased(void* /*POINTER*/ a, void* /*POINTER*/ b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectNotAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectNotAliased_1(void* a, void* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectNotAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectNotAliased_2(void* /*POINTER*/ a, void* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectNotAliased", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpectNotAliased_3(void* a, void* /*POINTER*/ b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpectNotAliased", 2);
					return __bnm__method__(a, b);
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HashSetExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HashSetExtensions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnionWithNonAlloc(void* /*GENERICTYPE*/ hashSetToModify, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnionWithNonAlloc", 2);
				return __bnm__method__(hashSetToModify, other);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnionWithNonAlloc_1(void* /*GENERICTYPE*/ hashSetToModify, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnionWithNonAlloc", 2);
				return __bnm__method__(hashSetToModify, other);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ExceptWithNonAlloc(void* /*GENERICTYPE*/ hashSetToModify, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptWithNonAlloc", 2);
				return __bnm__method__(hashSetToModify, other);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ExceptWithNonAlloc_1(void* /*GENERICTYPE*/ hashSetToModify, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptWithNonAlloc", 2);
				return __bnm__method__(hashSetToModify, other);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T OverlapsNonAlloc(void* /*GENERICTYPE*/ hashSetToCheck, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapsNonAlloc", 2);
				return __bnm__method__(hashSetToCheck, other);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T OverlapsNonAlloc_1(void* /*GENERICTYPE*/ hashSetToCheck, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapsNonAlloc", 2);
				return __bnm__method__(hashSetToCheck, other);
			}
			
		};
	}
}

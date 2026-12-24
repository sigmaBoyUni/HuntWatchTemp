#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class ReadOnlyArrayExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "ReadOnlyArrayExtensions", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Contains(void* /*GENERICTYPE*/ array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ContainsReference(void* /*GENERICTYPE*/ array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsReference", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOfReference(void* /*GENERICTYPE*/ array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfReference", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HaveEqualReferences(void* /*GENERICTYPE*/ array1, void* /*GENERICTYPE*/ array2, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HaveEqualReferences", 3);
					return __bnm__method__(array1, array2, count);
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class MiscHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "MiscHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: TValue */
				template <typename T = void*> static T GetValueOrDefault(void* /*GENERICTYPE*/ dictionary, void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueOrDefault", 2);
					return __bnm__method__(dictionary, key);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T EveryNth(void* /*GENERICTYPE*/ enumerable, int n, int start) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EveryNth", 3);
					return __bnm__method__(enumerable, n, start);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOf(void* /*GENERICTYPE*/ enumerable, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
					return __bnm__method__(enumerable, $value);
				}
				
			};
		}
	}
}

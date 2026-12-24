#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class ArrayPool$1

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "ArrayPool`1", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaximumExactArrayLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaximumExactArrayLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaximumExactArrayLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaximumExactArrayLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<T[]>[] */
			template <typename T = void*> static T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<T[]>[] */
			static void set_pool(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<T[]>[] */
			template <typename T = void*> static T exactPool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactPool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<T[]>[] */
			static void set_exactPool(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("exactPool");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T Claim(int minimumLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 1);
				return __bnm__method__(minimumLength);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T ClaimWithExactLength(int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClaimWithExactLength", 1);
				return __bnm__method__(length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(void* array, bool allowNonPowerOfTwo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 2);
				return __bnm__method__(array, allowNonPowerOfTwo);
			}
			
		};
	}
}

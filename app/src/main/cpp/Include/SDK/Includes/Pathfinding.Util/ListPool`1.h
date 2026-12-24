#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class ListPool$1

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "ListPool`1", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<T>> */
			static void set_pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T largePool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("largePool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<T>> */
			static void set_largePool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("largePool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Collections.Generic.List`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T inPool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inPool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Collections.Generic.List`1<T>> */
			static void set_inPool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("inPool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxCapacitySearchLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxCapacitySearchLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxCapacitySearchLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxCapacitySearchLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LargeThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LargeThreshold");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_LargeThreshold(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LargeThreshold");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxLargePoolSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxLargePoolSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxLargePoolSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxLargePoolSize");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Claim() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FindCandidate(void* /*GENERICTYPE*/ pool, int capacity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCandidate", 2);
				return __bnm__method__(pool, capacity);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Claim_1(int capacity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 1);
				return __bnm__method__(capacity);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Warmup(int count, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Warmup", 2);
				return __bnm__method__(count, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(void* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release_1(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSize", 0);
				return __bnm__method__();
			}
			
		};
	}
}

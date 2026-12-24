#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class StackPool$1

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "StackPool`1", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.Stack`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.Stack`1<T>> */
			static void set_pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.Stack`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Claim() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Warmup(int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Warmup", 1);
				return __bnm__method__(count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(void* /*GENERICTYPE*/ stack) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(stack);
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

#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class Memory

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "Memory", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MemSet(void* array, void* $value, int byteSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemSet", 3);
				return __bnm__method__(array, $value, byteSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MemSet_1(void* array, void* $value, int totalSize, int byteSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemSet", 4);
				return __bnm__method__(array, $value, totalSize, byteSize);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T ShrinkArray(void* arr, int newLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShrinkArray", 2);
				return __bnm__method__(arr, newLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Swap(void* a, void* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 2);
				return __bnm__method__(a, b);
			}
			
		};
	}
}

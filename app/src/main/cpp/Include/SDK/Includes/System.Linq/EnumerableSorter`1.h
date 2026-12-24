#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class EnumerableSorter$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "EnumerableSorter`1", BNM::Image("System.Core.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeKeys(void* elements, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeKeys", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elements, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareKeys(int index1, int index2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareKeys", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Sort(void* elements, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elements, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T QuickSort(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* map, int left, int right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuickSort", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map, left, right);
			}
			
		};
	}
}

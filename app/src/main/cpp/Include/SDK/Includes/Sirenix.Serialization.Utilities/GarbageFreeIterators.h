#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class GarbageFreeIterators

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "GarbageFreeIterators", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: Sirenix.Serialization.Utilities.GarbageFreeIterators/ListIterator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T GFIterator(void* /*GENERICTYPE*/ list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GFIterator", 1);
					return __bnm__method__(list);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.GarbageFreeIterators/DictionaryIterator`2<T1,T2> */
				template <typename T = void* /*GENERICTYPE*/> static T GFIterator_1(void* /*GENERICTYPE*/ dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GFIterator", 1);
					return __bnm__method__(dictionary);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.GarbageFreeIterators/DictionaryValueIterator`2<T1,T2> */
				template <typename T = void* /*GENERICTYPE*/> static T GFValueIterator(void* /*GENERICTYPE*/ dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GFValueIterator", 1);
					return __bnm__method__(dictionary);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.GarbageFreeIterators/HashsetIterator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T GFIterator_2(void* /*GENERICTYPE*/ hashset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GFIterator", 1);
					return __bnm__method__(hashset);
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class ArrayUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "ArrayUtilities", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T CreateNewArrayWithAddedElement(void* array, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewArrayWithAddedElement", 2);
				return __bnm__method__(array, $value);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T CreateNewArrayWithInsertedElement(void* array, int index, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewArrayWithInsertedElement", 3);
				return __bnm__method__(array, index, $value);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T CreateNewArrayWithRemovedElement(void* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewArrayWithRemovedElement", 2);
				return __bnm__method__(array, index);
			}
			
		};
	}
}

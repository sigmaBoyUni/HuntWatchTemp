#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class ListExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "ListExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLength(void* list, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 2);
				return __bnm__method__(list, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLength_1(void* list, int length, void* /*GENERICTYPE*/ newElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 3);
				return __bnm__method__(list, length, newElement);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLength_2(void* /*GENERICTYPE*/ list, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 2);
				return __bnm__method__(list, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLength_3(void* /*GENERICTYPE*/ list, int length, void* /*GENERICTYPE*/ newElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 3);
				return __bnm__method__(list, length, newElement);
			}
			
		};
	}
}

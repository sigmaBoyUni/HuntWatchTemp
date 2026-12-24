#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class LinqExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "LinqExtensions", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T ForEach(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEach", 2);
					return __bnm__method__(source, action);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T ForEach_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEach", 2);
					return __bnm__method__(source, action);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T Append(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ append) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 2);
					return __bnm__method__(source, append);
				}
				
			};
		}
	}
}

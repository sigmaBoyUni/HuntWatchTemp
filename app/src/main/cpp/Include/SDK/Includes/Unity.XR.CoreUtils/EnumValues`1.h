#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class EnumValues$1

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "EnumValues`1", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: T[] */
				template <typename T = void*> static T Values() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Values");
					return __bnm__field__();
				}
				/* @param value Orig Type: T[] */
				static void set_Values(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("Values");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		class Vector

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "Vector", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Numerics.Vector`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Equals(void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsHardwareAccelerated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHardwareAccelerated", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Numerics.Vector`1<System.UInt64> */
			template <typename T = void* /*GENERICTYPE*/> static T AsVectorUInt64(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsVectorUInt64", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}

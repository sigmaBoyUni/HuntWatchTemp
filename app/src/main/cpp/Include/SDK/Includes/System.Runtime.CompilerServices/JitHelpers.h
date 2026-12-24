#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class JitHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "JitHelpers", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: T */
				template <typename T = void*> static T UnsafeCast(BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeCast", 1);
					return __bnm__method__(o);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T UnsafeEnumCast(void* val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeEnumCast", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T UnsafeEnumCastLong(void* val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeEnumCastLong", 1);
					return __bnm__method__(val);
				}
				
			};
		}
	}
}

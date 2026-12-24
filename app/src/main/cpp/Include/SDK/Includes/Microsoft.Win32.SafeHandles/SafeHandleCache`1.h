#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace Win32 {
		namespace SafeHandles {
			class SafeHandleCache$1

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Microsoft.Win32.SafeHandles", "SafeHandleCache`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: T */
				template <typename T = void*> static T s_invalidHandle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invalidHandle");
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				static void set_s_invalidHandle(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("s_invalidHandle");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsCachedInvalidHandle(BNM::IL2CPP::Il2CppObject* handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCachedInvalidHandle", 1);
					return __bnm__method__(handle);
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace Win32 {
		namespace SafeHandles {
			class SafeProcessHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Microsoft.Win32.SafeHandles", "SafeProcessHandle", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
				template <typename T = Microsoft::Win32::SafeHandles::SafeProcessHandle*> static T InvalidHandle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidHandle");
					return __bnm__field__();
				}
				/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
				static void set_InvalidHandle(Microsoft::Win32::SafeHandles::SafeProcessHandle* value) {
					static BNM::Field<Microsoft::Win32::SafeHandles::SafeProcessHandle*> __bnm__field__ = StaticClass().GetField("InvalidHandle");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReleaseHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

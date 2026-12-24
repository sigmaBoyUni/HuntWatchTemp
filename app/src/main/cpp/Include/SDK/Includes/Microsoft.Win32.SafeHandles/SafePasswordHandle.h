#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace Win32 {
		namespace SafeHandles {
			class SafePasswordHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Microsoft.Win32.SafeHandles", "SafePasswordHandle", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T CreateHandle(BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHandle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FreeHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReleaseHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInvalid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInvalid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Mono_DangerousGetString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mono_DangerousGetString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

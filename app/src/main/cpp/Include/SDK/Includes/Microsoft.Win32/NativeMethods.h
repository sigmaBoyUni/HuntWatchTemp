#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace Win32 {
		class NativeMethods

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Microsoft.Win32", "NativeMethods", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DuplicateHandle(BNM::IL2CPP::Il2CppObject* hSourceProcessHandle, BNM::IL2CPP::Il2CppObject* hSourceHandle, BNM::IL2CPP::Il2CppObject* hTargetProcess, BNM::IL2CPP::Il2CppObject** targetHandle, int dwDesiredAccess, bool bInheritHandle, int dwOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DuplicateHandle", 7);
				return __bnm__method__(hSourceProcessHandle, hSourceHandle, hTargetProcess, targetHandle, dwDesiredAccess, bInheritHandle, dwOptions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DuplicateHandle_1(BNM::IL2CPP::Il2CppObject* hSourceProcessHandle, BNM::IL2CPP::Il2CppObject* hSourceHandle, BNM::IL2CPP::Il2CppObject* hTargetProcess, BNM::IL2CPP::Il2CppObject** targetHandle, int dwDesiredAccess, bool bInheritHandle, int dwOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DuplicateHandle", 7);
				return __bnm__method__(hSourceProcessHandle, hSourceHandle, hTargetProcess, targetHandle, dwDesiredAccess, bInheritHandle, dwOptions);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T GetCurrentProcess() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Microsoft.Win32::NativeMethods::GetCurrentProcess");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetExitCodeProcess(BNM::Types::nuint processHandle, BNM::IL2CPP::Il2CppObject** exitCode) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Microsoft.Win32::NativeMethods::GetExitCodeProcess");
				return (T)__bnm__method__(processHandle, exitCode);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetExitCodeProcess_1(BNM::IL2CPP::Il2CppObject* processHandle, BNM::IL2CPP::Il2CppObject** exitCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExitCodeProcess", 2);
				return __bnm__method__(processHandle, exitCode);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetCurrentProcessId() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Microsoft.Win32::NativeMethods::GetCurrentProcessId");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CloseProcess(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Microsoft.Win32::NativeMethods::CloseProcess");
				return (T)__bnm__method__(handle);
			}
			
		};
	}
}

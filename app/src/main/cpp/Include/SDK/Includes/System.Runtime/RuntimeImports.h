#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		class RuntimeImports

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Runtime", "RuntimeImports", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RhZeroMemory(BNM::IL2CPP::Il2CppObject* b, BNM::Types::ulong byteLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RhZeroMemory", 2);
				return __bnm__method__(b, byteLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ZeroMemory(void* /*POINTER*/ p, BNM::Types::uint byteLength) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::uint))BNM::GetExternMethod("System.Runtime::RuntimeImports::ZeroMemory");
				return (T)__bnm__method__(p, byteLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Memmove(void* /*POINTER*/ dest, void* /*POINTER*/ src, BNM::Types::uint len) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, BNM::Types::uint))BNM::GetExternMethod("System.Runtime::RuntimeImports::Memmove");
				return (T)__bnm__method__(dest, src, len);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Memmove_wbarrier(void* /*POINTER*/ dest, void* /*POINTER*/ src, BNM::Types::uint len, BNM::Types::nuint type_handle) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("System.Runtime::RuntimeImports::Memmove_wbarrier");
				return (T)__bnm__method__(dest, src, len, type_handle);
			}
			
		};
	}
}

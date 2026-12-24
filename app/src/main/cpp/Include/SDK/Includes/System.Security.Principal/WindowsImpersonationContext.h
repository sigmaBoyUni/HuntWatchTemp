#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Principal {
			class WindowsImpersonationContext : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Principal", "WindowsImpersonationContext", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T _token() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_token");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set__token(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_token");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T undo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("undo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_undo(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("undo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Undo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Undo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CloseToken(BNM::Types::nuint token) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Security.Principal::WindowsImpersonationContext::CloseToken");
					return (T)__bnm__method__(token);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T DuplicateToken(BNM::Types::nuint token) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Security.Principal::WindowsImpersonationContext::DuplicateToken");
					return (T)__bnm__method__(token);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SetCurrentToken(BNM::Types::nuint token) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Security.Principal::WindowsImpersonationContext::SetCurrentToken");
					return (T)__bnm__method__(token);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RevertToSelf() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Security.Principal::WindowsImpersonationContext::RevertToSelf");
					return (T)__bnm__method__();
				}
				
			};
		}
	}
}

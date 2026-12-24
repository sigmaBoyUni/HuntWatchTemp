#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class NativeEventCalls

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "NativeEventCalls", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T CreateEvent_internal(bool manual, bool initial, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** errorCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEvent_internal", 4);
				return __bnm__method__(manual, initial, name, errorCode);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T CreateEvent_icall(bool manual, bool initial, void* /*POINTER*/ name, int name_length, BNM::IL2CPP::Il2CppObject** errorCode) {
				static auto __bnm__method__ = (T(*)(bool, bool, void* /*POINTER*/, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Threading::NativeEventCalls::CreateEvent_icall");
				return (T)__bnm__method__(manual, initial, name, name_length, errorCode);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetEvent(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEvent", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetEvent_internal(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Threading::NativeEventCalls::SetEvent_internal");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ResetEvent(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetEvent", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ResetEvent_internal(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Threading::NativeEventCalls::ResetEvent_internal");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CloseEvent_internal(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Threading::NativeEventCalls::CloseEvent_internal");
				return (T)__bnm__method__(handle);
			}
			
		};
	}
}

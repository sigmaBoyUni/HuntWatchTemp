#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class CriticalHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "CriticalHandle", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T handle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set_handle(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isClosed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isClosed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isClosed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isClosed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Cleanup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FireCustomerDebugProbe() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireCustomerDebugProbe", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetHandle(BNM::Types::nuint handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHandle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsClosed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsClosed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInvalid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInvalid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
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

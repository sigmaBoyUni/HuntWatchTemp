#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class SafeSocketHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "SafeSocketHandle", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Threading.Thread> */
				template <typename T = void* /*GENERICTYPE*/> T blocking_threads() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blocking_threads");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Threading.Thread> */
				void set_blocking_threads(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("blocking_threads");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Threading.Thread,System.Diagnostics.StackTrace> */
				template <typename T = void* /*GENERICTYPE*/> T threads_stacktraces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threads_stacktraces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Threading.Thread,System.Diagnostics.StackTrace> */
				void set_threads_stacktraces(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("threads_stacktraces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T in_cleanup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("in_cleanup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_in_cleanup(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("in_cleanup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SOCKET_CLOSED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SOCKET_CLOSED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SOCKET_CLOSED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SOCKET_CLOSED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ABORT_RETRIES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ABORT_RETRIES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ABORT_RETRIES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ABORT_RETRIES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T THROW_ON_ABORT_RETRIES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THROW_ON_ABORT_RETRIES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_THROW_ON_ABORT_RETRIES(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("THROW_ON_ABORT_RETRIES");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReleaseHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterForBlockingSyscall() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterForBlockingSyscall", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnRegisterForBlockingSyscall() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterForBlockingSyscall", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

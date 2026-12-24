#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class GlobalLog

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "GlobalLog", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.BaseLoggingObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Logobject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Logobject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.BaseLoggingObject */
			static void set_Logobject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Logobject");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.BaseLoggingObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoggingInitialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoggingInitialize", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.ThreadKinds */
			template <typename T = int> static T get_CurrentThreadKind() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentThreadKind", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetThreadSource(int source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetThreadSource", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThreadContract(int kind, BNM::Structures::Mono::String* errorMsg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadContract", 2);
				return __bnm__method__(kind, errorMsg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThreadContract_1(int kind, int allowedSources, BNM::Structures::Mono::String* errorMsg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadContract", 3);
				return __bnm__method__(kind, allowedSources, errorMsg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddToArray(BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToArray", 1);
				return __bnm__method__(msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Ignore(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ignore", 1);
				return __bnm__method__(msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Print(BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Print", 1);
				return __bnm__method__(msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintHex(BNM::Structures::Mono::String* msg, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintHex", 2);
				return __bnm__method__(msg, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter(BNM::Structures::Mono::String* func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_1(BNM::Structures::Mono::String* func, BNM::Structures::Mono::String* parms) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 2);
				return __bnm__method__(func, parms);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T $Assert(bool condition, BNM::Structures::Mono::String* messageFormat, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Assert", 3);
				return __bnm__method__(condition, messageFormat, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Assert_1(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Assert", 1);
				return __bnm__method__(message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Assert_2(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* detailMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Assert", 2);
				return __bnm__method__(message, detailMessage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LeaveException(BNM::Structures::Mono::String* func, BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveException", 2);
				return __bnm__method__(func, exception);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Leave(BNM::Structures::Mono::String* func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Leave", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Leave_1(BNM::Structures::Mono::String* func, BNM::Structures::Mono::String* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Leave", 2);
				return __bnm__method__(func, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Leave_2(BNM::Structures::Mono::String* func, int returnval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Leave", 2);
				return __bnm__method__(func, returnval);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Leave_3(BNM::Structures::Mono::String* func, bool returnval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Leave", 2);
				return __bnm__method__(func, returnval);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DumpArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpArray", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Dump(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 1);
				return __bnm__method__(buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Dump_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 2);
				return __bnm__method__(buffer, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Dump_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 3);
				return __bnm__method__(buffer, offset, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Dump_3(BNM::Types::nuint buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 3);
				return __bnm__method__(buffer, offset, length);
			}
			
		};
	}
}

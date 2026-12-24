#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NetEventSource : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NetEventSource", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.NetEventSource */
			template <typename T = System::Net::NetEventSource*> static T Log() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Log");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.NetEventSource */
			static void set_Log(System::Net::NetEventSource* value) {
				static BNM::Field<System::Net::NetEventSource*> __bnm__field__ = StaticClass().GetField("Log");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MissingMember() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MissingMember");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MissingMember(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MissingMember");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NullInstance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NullInstance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NullInstance(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NullInstance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T StaticMethodObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticMethodObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_StaticMethodObject(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("StaticMethodObject");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NoParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoParameters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NoParameters(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NoParameters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxDumpSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxDumpSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxDumpSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxDumpSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EnterEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_EnterEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EnterEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ExitEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExitEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ExitEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExitEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AssociateEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AssociateEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AssociateEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AssociateEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InfoEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InfoEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InfoEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InfoEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ErrorEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ErrorEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ErrorEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ErrorEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CriticalFailureEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CriticalFailureEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CriticalFailureEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CriticalFailureEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DumpArrayEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DumpArrayEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DumpArrayEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DumpArrayEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EnumerateSecurityPackagesId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnumerateSecurityPackagesId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_EnumerateSecurityPackagesId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EnumerateSecurityPackagesId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SspiPackageNotFoundId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SspiPackageNotFoundId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SspiPackageNotFoundId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SspiPackageNotFoundId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AcquireDefaultCredentialId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcquireDefaultCredentialId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AcquireDefaultCredentialId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AcquireDefaultCredentialId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AcquireCredentialsHandleId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcquireCredentialsHandleId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AcquireCredentialsHandleId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AcquireCredentialsHandleId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InitializeSecurityContextId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitializeSecurityContextId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InitializeSecurityContextId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitializeSecurityContextId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SecurityContextInputBufferId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecurityContextInputBufferId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SecurityContextInputBufferId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecurityContextInputBufferId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SecurityContextInputBuffersId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecurityContextInputBuffersId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SecurityContextInputBuffersId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecurityContextInputBuffersId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AcceptSecuritContextId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptSecuritContextId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AcceptSecuritContextId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AcceptSecuritContextId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T OperationReturnedSomethingId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OperationReturnedSomethingId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_OperationReturnedSomethingId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OperationReturnedSomethingId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NextAvailableEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextAvailableEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NextAvailableEventId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NextAvailableEventId");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* formattableString, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 3);
				return __bnm__method__(thisOrContextObject, formattableString, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* arg0, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 3);
				return __bnm__method__(thisOrContextObject, arg0, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_2(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 4);
				return __bnm__method__(thisOrContextObject, arg0, arg1, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_3(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 5);
				return __bnm__method__(thisOrContextObject, arg0, arg1, arg2, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enter_4(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::String* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* formattableString, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 3);
				return __bnm__method__(thisOrContextObject, formattableString, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* arg0, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 3);
				return __bnm__method__(thisOrContextObject, arg0, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit_2(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 4);
				return __bnm__method__(thisOrContextObject, arg0, arg1, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Exit_3(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::String* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Info(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* formattableString, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 3);
				return __bnm__method__(thisOrContextObject, formattableString, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Info_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* message, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 3);
				return __bnm__method__(thisOrContextObject, message, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Info_2(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Error(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* formattableString, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 3);
				return __bnm__method__(thisOrContextObject, formattableString, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Error_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* message, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 3);
				return __bnm__method__(thisOrContextObject, message, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ErrorMessage(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErrorMessage", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Fail(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* formattableString, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fail", 3);
				return __bnm__method__(thisOrContextObject, formattableString, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Fail_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* message, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fail", 3);
				return __bnm__method__(thisOrContextObject, message, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CriticalFailure(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CriticalFailure", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DumpBuffer(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpBuffer", 3);
				return __bnm__method__(thisOrContextObject, buffer, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DumpBuffer_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpBuffer", 5);
				return __bnm__method__(thisOrContextObject, buffer, offset, count, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DumpBuffer_2(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::Types::nuint bufferPtr, int count, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpBuffer", 4);
				return __bnm__method__(thisOrContextObject, bufferPtr, count, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DumpBuffer_3(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpBuffer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Associate(BNM::IL2CPP::Il2CppObject* first, BNM::IL2CPP::Il2CppObject* second, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Associate", 3);
				return __bnm__method__(first, second, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Associate_1(BNM::IL2CPP::Il2CppObject* thisOrContextObject, BNM::IL2CPP::Il2CppObject* first, BNM::IL2CPP::Il2CppObject* second, BNM::Structures::Mono::String* memberName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Associate", 4);
				return __bnm__method__(thisOrContextObject, first, second, memberName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Associate_2(BNM::Structures::Mono::String* thisOrContextObject, BNM::Structures::Mono::String* memberName, BNM::Structures::Mono::String* first, BNM::Structures::Mono::String* second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Associate", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisOrContextObject, memberName, first, second);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidateArg(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidateArg", 1);
				return __bnm__method__(arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidateArg_1(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidateArg", 1);
				return __bnm__method__(arg);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEnabled", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IdOf(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IdOf", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetHashCode(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Format(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Format_1(BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEvent(int eventId, BNM::Structures::Mono::String* arg1, BNM::Structures::Mono::String* arg2, BNM::Structures::Mono::String* arg3, BNM::Structures::Mono::String* arg4) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3, arg4);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEvent_1(int eventId, BNM::Structures::Mono::String* arg1, BNM::Structures::Mono::String* arg2, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arg3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEvent_2(int eventId, BNM::Structures::Mono::String* arg1, int arg2, int arg3, int arg4) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3, arg4);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEvent_3(int eventId, BNM::Structures::Mono::String* arg1, int arg2, BNM::Structures::Mono::String* arg3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEvent_4(int eventId, BNM::Structures::Mono::String* arg1, BNM::Structures::Mono::String* arg2, int arg3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEvent_5(int eventId, BNM::Structures::Mono::String* arg1, BNM::Structures::Mono::String* arg2, BNM::Structures::Mono::String* arg3, int arg4) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3, arg4);
			}
			
		};
	}
}

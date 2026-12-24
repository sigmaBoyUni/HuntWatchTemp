#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class MobileAuthenticatedStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "MobileAuthenticatedStream", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileTlsContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T xobileTlsContext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("xobileTlsContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileTlsContext */
				void set_xobileTlsContext(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("xobileTlsContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T lastException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				void set_lastException(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.AsyncProtocolRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncHandshakeRequest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncHandshakeRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.AsyncProtocolRequest */
				void set_asyncHandshakeRequest(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncHandshakeRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.AsyncProtocolRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncReadRequest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncReadRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.AsyncProtocolRequest */
				void set_asyncReadRequest(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncReadRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.AsyncProtocolRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncWriteRequest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncWriteRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.AsyncProtocolRequest */
				void set_asyncWriteRequest(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncWriteRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.BufferOffsetSize2 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T readBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.BufferOffsetSize2 */
				void set_readBuffer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("readBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.BufferOffsetSize2 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T writeBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.BufferOffsetSize2 */
				void set_writeBuffer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writeBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ioLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ioLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_ioLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ioLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T closeRequested() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closeRequested");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_closeRequested(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("closeRequested");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T shutdown() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shutdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_shutdown(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("shutdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream/Operation */
				template <typename T = int> T operation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("operation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileAuthenticatedStream/Operation */
				void set_operation(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("operation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T uniqueNameInteger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uniqueNameInteger");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_uniqueNameInteger(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("uniqueNameInteger");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.SslStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $SslStream$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SslStream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.SslStream */
				void set_$SslStream$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SslStream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Settings$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Settings$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.MonoTlsSettings */
				void set_$Settings$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Settings$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Provider$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Provider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileTlsProvider */
				void set_$Provider$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Provider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $TargetHost$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TargetHost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$TargetHost$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$TargetHost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T nextId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_nextId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextId");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.Security.SslStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SslStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SslStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Settings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Settings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Provider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Provider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TargetHost() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetHost", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TargetHost(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TargetHost", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckThrow(bool authSuccessCheck, bool shutdownCheck) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckThrow", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](authSuccessCheck, shutdownCheck);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSSPIException(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSSPIException", 1);
					return __bnm__method__(e);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetIOException(BNM::IL2CPP::Il2CppObject* e, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIOException", 2);
					return __bnm__method__(e, message);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInternalError() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInternalError", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInvalidNestedCallException() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidNestedCallException", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SetException(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AuthenticateAsClient(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* clientCertificates, int enabledSslProtocols, bool checkCertificateRevocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateAsClient", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, clientCertificates, enabledSslProtocols, checkCertificateRevocation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AuthenticateAsServer(BNM::IL2CPP::Il2CppObject* serverCertificate, bool clientCertificateRequired, int enabledSslProtocols, bool checkCertificateRevocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateAsServer", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverCertificate, clientCertificateRequired, enabledSslProtocols, checkCertificateRevocation);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AuthenticateAsClientAsync(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* clientCertificates, int enabledSslProtocols, bool checkCertificateRevocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateAsClientAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, clientCertificates, enabledSslProtocols, checkCertificateRevocation);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessAuthentication(bool runSynchronously, BNM::IL2CPP::Il2CppObject* options, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAuthentication", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](runSynchronously, options, cancellationToken);
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateContext(BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateContext", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T StartOperation(int type, BNM::IL2CPP::Il2CppObject* asyncRequest, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartOperation", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, asyncRequest, cancellationToken);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InternalRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject** outWantMore) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRead", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, outWantMore);
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T InternalRead_1(BNM::IL2CPP::Il2CppObject* asyncRequest, BNM::IL2CPP::Il2CppObject* internalBuffer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRead", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncRequest, internalBuffer, buffer, offset, size);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWrite", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalWrite_1(BNM::IL2CPP::Il2CppObject* asyncRequest, BNM::IL2CPP::Il2CppObject* internalBuffer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWrite", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncRequest, internalBuffer, buffer, offset, size);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T InnerRead(bool sync, int requestedSize, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InnerRead", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sync, requestedSize, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InnerWrite(bool sync, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InnerWrite", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sync, cancellationToken);
				}
				/* @brief Orig Type: Mono.Net.Security.AsyncOperationStatus */
				template <typename T = int> T ProcessHandshake(int status, bool renegotiate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHandshake", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status, renegotiate);
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T ProcessRead(BNM::IL2CPP::Il2CppObject* userBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userBuffer);
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T ProcessWrite(BNM::IL2CPP::Il2CppObject* userBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessWrite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userBuffer);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsAuthenticated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAuthenticated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InternalLocalCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalLocalCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T Seek(int64_t offset, int origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Seek", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset, origin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLength(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanSeek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSeek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_Position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Position(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Position", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ReadTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReadTimeout(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReadTimeout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_WriteTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WriteTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WriteTimeout(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WriteTimeout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InnerWriteb__67_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<InnerWrite>b__67_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

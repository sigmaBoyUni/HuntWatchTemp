#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SslStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SslStream", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T provider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("provider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileTlsProvider */
				void set_provider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("provider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T settings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("settings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.MonoTlsSettings */
				void set_settings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("settings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T validationCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validationCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
				void set_validationCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("validationCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.LocalCertificateSelectionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T selectionCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectionCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.LocalCertificateSelectionCallback */
				void set_selectionCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("selectionCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T impl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("impl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				void set_impl(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("impl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T explicitSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("explicitSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_explicitSettings(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("explicitSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Impl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Impl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_InternalTargetHost() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalTargetHost", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProvider", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetAndVerifyValidationCallback(BNM::IL2CPP::Il2CppObject* callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAndVerifyValidationCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetAndVerifySelectionCallback(BNM::IL2CPP::Il2CppObject* callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAndVerifySelectionCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AuthenticateAsClient(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* clientCertificates, int enabledSslProtocols, bool checkCertificateRevocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateAsClient", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, clientCertificates, enabledSslProtocols, checkCertificateRevocation);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginAuthenticateAsClient(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* clientCertificates, int enabledSslProtocols, bool checkCertificateRevocation, BNM::IL2CPP::Il2CppObject* asyncCallback, BNM::IL2CPP::Il2CppObject* asyncState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginAuthenticateAsClient", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, clientCertificates, enabledSslProtocols, checkCertificateRevocation, asyncCallback, asyncState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndAuthenticateAsClient(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndAuthenticateAsClient", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsAuthenticated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAuthenticated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanSeek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSeek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLength(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T Seek(int64_t offset, int origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Seek", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset, origin);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FlushAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckDisposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDisposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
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
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndWrite(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				
			};
		}
	}
}

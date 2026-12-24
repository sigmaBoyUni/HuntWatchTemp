#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class UnityTlsContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "UnityTlsContext", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx* */
			template <typename T = void* /*POINTER*/> T tlsContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx* */
			void set_tlsContext(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("tlsContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509list* */
			template <typename T = void* /*POINTER*/> T requestedClientCertChain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestedClientCertChain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_x509list* */
			void set_requestedClientCertChain(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("requestedClientCertChain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_key* */
			template <typename T = void* /*POINTER*/> T requestedClientKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestedClientKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_key* */
			void set_requestedClientKey(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("requestedClientKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_read_callback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T readCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_read_callback */
			void set_readCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("readCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_write_callback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T writeCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_write_callback */
			void set_writeCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writeCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_certificate_callback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T certificateCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certificateCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_certificate_callback */
			void set_certificateCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certificateCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_x509verify_callback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T verifyCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verifyCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_x509verify_callback */
			void set_verifyCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("verifyCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T localClientCertificate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localClientCertificate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			void set_localClientCertificate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("localClientCertificate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T remoteCertificate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("remoteCertificate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			void set_remoteCertificate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("remoteCertificate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Security.Interface.MonoTlsConnectionInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T connectioninfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectioninfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Security.Interface.MonoTlsConnectionInfo */
			void set_connectioninfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("connectioninfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isAuthenticated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isAuthenticated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isAuthenticated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isAuthenticated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasContext(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T closedGraceful() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closedGraceful");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_closedGraceful(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("closedGraceful");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T writeBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_writeBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("writeBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T readBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_readBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("readBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T handle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
			void set_handle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lastException() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastException");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Exception */
			void set_lastException(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastException");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ExtractNativeKeyAndChainFromManagedCertificate(BNM::IL2CPP::Il2CppObject* cert, void* /*POINTER*/ errorState, BNM::IL2CPP::Il2CppObject** nativeCertChain, BNM::IL2CPP::Il2CppObject** nativeKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractNativeKeyAndChainFromManagedCertificate", 4);
				return __bnm__method__(cert, errorState, nativeCertChain, nativeKey);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAuthenticated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAuthenticated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalClientCertificate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalClientCertificate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteCertificate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteCertificate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Renegotiate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Renegotiate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PendingRenegotiation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PendingRenegotiation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Shutdown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartHandshake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartHandshake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessHandshake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHandshake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishHandshake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishHandshake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T WriteCallback(void* /*POINTER*/ userData, void* /*POINTER*/ data, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCallback", 4);
				return __bnm__method__(userData, data, bufferLen, errorState);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T WriteCallback_1(void* /*POINTER*/ data, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, bufferLen, errorState);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ReadCallback(void* /*POINTER*/ userData, void* /*POINTER*/ buffer, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCallback", 4);
				return __bnm__method__(userData, buffer, bufferLen, errorState);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T ReadCallback_1(void* /*POINTER*/ buffer, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferLen, errorState);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509verify_result */
			template <typename T = BNM::Types::uint> static T VerifyCallback(void* /*POINTER*/ userData, BNM::IL2CPP::Il2CppObject* chain, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyCallback", 3);
				return __bnm__method__(userData, chain, errorState);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509verify_result */
			template <typename T = BNM::Types::uint> T VerifyCallback_1(BNM::IL2CPP::Il2CppObject* chain, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chain, errorState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CertificateCallback(void* /*POINTER*/ userData, void* /*POINTER*/ ctx, void* /*POINTER*/ cn, BNM::Types::nuint cnLen, void* /*POINTER*/ caList, BNM::Types::nuint caListLen, void* /*POINTER*/ chain, void* /*POINTER*/ key, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CertificateCallback", 9);
				return __bnm__method__(userData, ctx, cn, cnLen, caList, caListLen, chain, key, errorState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CertificateCallback_1(void* /*POINTER*/ ctx, void* /*POINTER*/ cn, BNM::Types::nuint cnLen, void* /*POINTER*/ caList, BNM::Types::nuint caListLen, void* /*POINTER*/ chain, void* /*POINTER*/ key, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CertificateCallback", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, cn, cnLen, caList, caListLen, chain, key, errorState);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebConnection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebConnection", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ntlm_credentials() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ntlm_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.NetworkCredential */
			void set_ntlm_credentials(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ntlm_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ntlm_authenticated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ntlm_authenticated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ntlm_authenticated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ntlm_authenticated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T unsafe_sharing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsafe_sharing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_unsafe_sharing(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unsafe_sharing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T networkStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("networkStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_networkStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("networkStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Sockets.Socket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T socket() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("socket");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Sockets.Socket */
			void set_socket(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("socket");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Net.Security.MonoTlsStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T monoTlsStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monoTlsStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Net.Security.MonoTlsStream */
			void set_monoTlsStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("monoTlsStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebConnectionTunnel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tunnel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tunnel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebConnectionTunnel */
			void set_tunnel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tunnel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_disposed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ServicePoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServicePoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePoint */
			void set_$ServicePoint$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ServicePoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T idleSince() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idleSince");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_idleSince(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("idleSince");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T currentOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebOperation */
			void set_currentOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Debug(BNM::Structures::Mono::String* message, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Debug", 2);
				return __bnm__method__(message, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Debug_1(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Debug", 1);
				return __bnm__method__(message);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanReuse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanReuse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckReusable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckReusable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Connect(BNM::IL2CPP::Il2CppObject* operation, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T CreateStream(BNM::IL2CPP::Il2CppObject* operation, bool reused, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStream", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, reused, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebRequestStream> */
			template <typename T = void* /*GENERICTYPE*/> T InitConnection(BNM::IL2CPP::Il2CppObject* operation, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitConnection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, cancellationToken);
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetException(int status, BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetException", 2);
				return __bnm__method__(status, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadLine(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* start, int max, BNM::IL2CPP::Il2CppObject* output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 4);
				return __bnm__method__(buffer, start, max, output);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanReuseConnection(BNM::IL2CPP::Il2CppObject* operation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanReuseConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PrepareSharingNtlm(BNM::IL2CPP::Il2CppObject* operation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareSharingNtlm", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close(bool reset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseSocket() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseSocket", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Closed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Closed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Busy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Busy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IdleSince() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IdleSince", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartOperation(BNM::IL2CPP::Il2CppObject* operation, bool reused) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartOperation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, reused);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Continue(BNM::IL2CPP::Il2CppObject* next) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Continue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](next);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetNtlm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetNtlm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_NtlmAuthenticated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NtlmAuthenticated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NtlmAuthenticated(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NtlmAuthenticated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NtlmCredential() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NtlmCredential", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NtlmCredential(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NtlmCredential", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UnsafeAuthenticatedConnectionSharing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnsafeAuthenticatedConnectionSharing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UnsafeAuthenticatedConnectionSharing(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnsafeAuthenticatedConnectionSharing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

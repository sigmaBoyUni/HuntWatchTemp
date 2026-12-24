#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NTAuthentication : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NTAuthentication", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isServer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isServer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isServer(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isServer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Security.SafeFreeCredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _credentialsHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_credentialsHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Security.SafeFreeCredentials */
			void set__credentialsHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_credentialsHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Security.SafeDeleteContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _securityContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_securityContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Security.SafeDeleteContext */
			void set__securityContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_securityContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _spn() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_spn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__spn(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_spn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _tokenSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tokenSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__tokenSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_tokenSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ContextFlagsPal */
			template <typename T = int> T _requestedContextFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestedContextFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ContextFlagsPal */
			void set__requestedContextFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_requestedContextFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ContextFlagsPal */
			template <typename T = int> T _contextFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contextFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ContextFlagsPal */
			void set__contextFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_contextFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isCompleted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _package() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_package");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__package(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_package");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _lastProtocolName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastProtocolName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__lastProtocolName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_lastProtocolName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _protocolName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_protocolName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__protocolName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_protocolName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _clientSpecifiedSpn() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clientSpecifiedSpn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__clientSpecifiedSpn(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_clientSpecifiedSpn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _channelBinding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_channelBinding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
			void set__channelBinding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_channelBinding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsValidContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValidContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Package() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Package", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ClientSpecifiedSpn() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientSpecifiedSpn", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ProtocolName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsKerberos() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsKerberos", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(bool isServer, BNM::Structures::Mono::String* package, BNM::IL2CPP::Il2CppObject* credential, BNM::Structures::Mono::String* spn, int requestedContextFlags, BNM::IL2CPP::Il2CppObject* channelBinding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isServer, package, credential, spn, requestedContextFlags, channelBinding);
			}
			/* @brief Orig Type: System.Net.Security.SafeDeleteContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetContext(BNM::IL2CPP::Il2CppObject** status) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T VerifySignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MakeSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSignature", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, output);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetOutgoingBlob(BNM::Structures::Mono::String* incomingBlob) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutgoingBlob", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](incomingBlob);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetOutgoingBlob_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* incomingBlob, bool thrownOnError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutgoingBlob", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](incomingBlob, thrownOnError);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetOutgoingBlob_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* incomingBlob, bool throwOnError, BNM::IL2CPP::Il2CppObject** statusCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutgoingBlob", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](incomingBlob, throwOnError, statusCode);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetClientSpecifiedSpn() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientSpecifiedSpn", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

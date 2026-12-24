#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class NegotiateStreamPal

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "NegotiateStreamPal", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T QueryContextClientSpecifiedSpn(BNM::IL2CPP::Il2CppObject* securityContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryContextClientSpecifiedSpn", 1);
					return __bnm__method__(securityContext);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T QueryContextAuthenticationPackage(BNM::IL2CPP::Il2CppObject* securityContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryContextAuthenticationPackage", 1);
					return __bnm__method__(securityContext);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GssWrap(BNM::IL2CPP::Il2CppObject* context, bool encrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GssWrap", 5);
					return __bnm__method__(context, encrypt, buffer, offset, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GssUnwrap(BNM::IL2CPP::Il2CppObject* context, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GssUnwrap", 4);
					return __bnm__method__(context, buffer, offset, count);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GssInitSecurityContext(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* credential, bool isNtlm, BNM::IL2CPP::Il2CppObject* targetName, BNM::Types::uint inFlags, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outputBuffer, BNM::IL2CPP::Il2CppObject** outFlags, BNM::IL2CPP::Il2CppObject** isNtlmUsed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GssInitSecurityContext", 9);
					return __bnm__method__(context, credential, isNtlm, targetName, inFlags, buffer, outputBuffer, outFlags, isNtlmUsed);
				}
				/* @brief Orig Type: System.Net.SecurityStatusPal */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T EstablishSecurityContext(BNM::IL2CPP::Il2CppObject* credential, BNM::IL2CPP::Il2CppObject* context, BNM::Structures::Mono::String* targetName, int inFlags, BNM::IL2CPP::Il2CppObject* inputBuffer, BNM::IL2CPP::Il2CppObject* outputBuffer, int outFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EstablishSecurityContext", 7);
					return __bnm__method__(credential, context, targetName, inFlags, inputBuffer, outputBuffer, outFlags);
				}
				/* @brief Orig Type: System.Net.SecurityStatusPal */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitializeSecurityContext(BNM::IL2CPP::Il2CppObject* credentialsHandle, BNM::IL2CPP::Il2CppObject* securityContext, BNM::Structures::Mono::String* spn, int requestedContextFlags, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inSecurityBufferArray, BNM::IL2CPP::Il2CppObject* outSecurityBuffer, int contextFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSecurityContext", 7);
					return __bnm__method__(credentialsHandle, securityContext, spn, requestedContextFlags, inSecurityBufferArray, outSecurityBuffer, contextFlags);
				}
				/* @brief Orig Type: System.Net.SecurityStatusPal */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AcceptSecurityContext(BNM::IL2CPP::Il2CppObject* credentialsHandle, BNM::IL2CPP::Il2CppObject* securityContext, int requestedContextFlags, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inSecurityBufferArray, BNM::IL2CPP::Il2CppObject* outSecurityBuffer, int contextFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptSecurityContext", 6);
					return __bnm__method__(credentialsHandle, securityContext, requestedContextFlags, inSecurityBufferArray, outSecurityBuffer, contextFlags);
				}
				/* @brief Orig Type: System.ComponentModel.Win32Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateExceptionFromError(BNM::IL2CPP::Il2CppObject* statusCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateExceptionFromError", 1);
					return __bnm__method__(statusCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T QueryMaxTokenSize(BNM::Structures::Mono::String* package) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryMaxTokenSize", 1);
					return __bnm__method__(package);
				}
				/* @brief Orig Type: System.Net.Security.SafeFreeCredentials */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AcquireDefaultCredential(BNM::Structures::Mono::String* package, bool isServer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireDefaultCredential", 2);
					return __bnm__method__(package, isServer);
				}
				/* @brief Orig Type: System.Net.Security.SafeFreeCredentials */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AcquireCredentialsHandle(BNM::Structures::Mono::String* package, bool isServer, BNM::IL2CPP::Il2CppObject* credential) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireCredentialsHandle", 3);
					return __bnm__method__(package, isServer, credential);
				}
				/* @brief Orig Type: System.Net.SecurityStatusPal */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CompleteAuthToken(BNM::IL2CPP::Il2CppObject* securityContext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inSecurityBufferArray) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteAuthToken", 2);
					return __bnm__method__(securityContext, inSecurityBufferArray);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T VerifySignature(BNM::IL2CPP::Il2CppObject* securityContext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 4);
					return __bnm__method__(securityContext, buffer, offset, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MakeSignature(BNM::IL2CPP::Il2CppObject* securityContext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSignature", 5);
					return __bnm__method__(securityContext, buffer, offset, count, output);
				}
				
			};
		}
	}
}

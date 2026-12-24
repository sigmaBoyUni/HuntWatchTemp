#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class DSACryptoServiceProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DSACryptoServiceProvider", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PROV_DSS_DH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROV_DSS_DH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PROV_DSS_DH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROV_DSS_DH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Cryptography.KeyPairPersistence */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T store() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("store");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Cryptography.KeyPairPersistence */
				void set_store(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("store");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T persistKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("persistKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_persistKey(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("persistKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T persisted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("persisted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_persisted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("persisted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T privateKeyExportable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("privateKeyExportable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_privateKeyExportable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("privateKeyExportable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Cryptography.DSAManaged */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dsa() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Cryptography.DSAManaged */
				void set_dsa(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T useMachineKeyStore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useMachineKeyStore");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_useMachineKeyStore(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useMachineKeyStore");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Common(int dwKeySize, bool parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Common", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dwKeySize, parameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Common_1(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Common", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyExchangeAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyExchangeAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PersistKeyInCsp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PersistKeyInCsp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PersistKeyInCsp(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PersistKeyInCsp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PublicOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_UseMachineKeyStore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseMachineKeyStore", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_UseMachineKeyStore(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseMachineKeyStore", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ExportParameters(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportParameters(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_2(BNM::IL2CPP::Il2CppObject* inputStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputStream);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignHash", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, str);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbData, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbData, rgbSignature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::String* str, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyHash", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, str, rgbSignature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, rgbSignature);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count, hashAlgorithm);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashData_1(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, hashAlgorithm);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnKeyGenerated(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyGenerated", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
				}
				/* @brief Orig Type: System.Security.Cryptography.CspKeyContainerInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CspKeyContainerInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CspKeyContainerInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportCspBlob(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportCspBlob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportCspBlob(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* keyBlob) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportCspBlob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyBlob);
				}
				
			};
		}
	}
}

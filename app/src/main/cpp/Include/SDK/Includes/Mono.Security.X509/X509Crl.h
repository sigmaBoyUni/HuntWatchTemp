#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509Crl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509Crl", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T issuer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("issuer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_issuer(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("issuer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_version(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T thisUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thisUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_thisUpdate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("thisUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T nextUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_nextUpdate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nextUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T entries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set_entries(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("entries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T signatureOID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signatureOID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_signatureOID(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("signatureOID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T signature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_signature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("signature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509ExtensionCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T extensions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extensions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509ExtensionCollection */
				void set_extensions(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("extensions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T encoded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_encoded(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("encoded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T hash_value() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash_value");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_hash_value(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hash_value");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Parse(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* crl) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](crl);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Entries() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Entries", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Crl/X509CrlEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Crl/X509CrlEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serialNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialNumber);
				}
				/* @brief Orig Type: Mono.Security.X509.X509ExtensionCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Extensions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extensions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Hash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_IssuerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NextUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NextUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ThisUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThisUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Signature() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Signature", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_Version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCurrent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCurrent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WasCurrent(BNM::IL2CPP::Il2CppObject* instant) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WasCurrent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instant);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Compare(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array1, array2);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Crl/X509CrlEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCrlEntry(BNM::IL2CPP::Il2CppObject* x509) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCrlEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x509);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Crl/X509CrlEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCrlEntry_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serialNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCrlEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialNumber);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::IL2CPP::Il2CppObject* x509) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x509);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_1(BNM::IL2CPP::Il2CppObject* dsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dsa);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_2(BNM::IL2CPP::Il2CppObject* rsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rsa);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_3(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Crl */
				template <typename T = Mono::Security::X509::X509Crl*> static T CreateFromFile(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromFile", 1);
					return __bnm__method__(filename);
				}
				
			};
		}
	}
}

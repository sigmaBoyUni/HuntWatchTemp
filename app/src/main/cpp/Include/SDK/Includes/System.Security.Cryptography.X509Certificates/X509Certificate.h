#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Certificate : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Certificate", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T impl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("impl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					void set_impl(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("impl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lazyCertHash() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyCertHash");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_lazyCertHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lazyCertHash");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lazySerialNumber() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazySerialNumber");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_lazySerialNumber(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lazySerialNumber");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T lazyIssuer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyIssuer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_lazyIssuer(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("lazyIssuer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T lazySubject() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazySubject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_lazySubject(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("lazySubject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T lazyKeyAlgorithm() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyKeyAlgorithm");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_lazyKeyAlgorithm(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("lazyKeyAlgorithm");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lazyKeyAlgorithmParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyKeyAlgorithmParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_lazyKeyAlgorithmParameters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lazyKeyAlgorithmParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lazyPublicKey() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyPublicKey");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_lazyPublicKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lazyPublicKey");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyNotBefore() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyNotBefore");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.DateTime */
					void set_lazyNotBefore(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyNotBefore");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyNotAfter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyNotAfter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.DateTime */
					void set_lazyNotAfter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyNotAfter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509KeyStorageFlags */
					template <typename T = int> static T KeyStorageFlagsAll() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyStorageFlagsAll");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509KeyStorageFlags */
					static void set_KeyStorageFlagsAll(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KeyStorageFlagsAll");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.IDeserializationCallback.OnDeserialization", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Issuer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Issuer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Subject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Subject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose_1(bool disposing) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Equals_1(System::Security::Cryptography::X509Certificates::X509Certificate* other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCertHash() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCertHash", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetCertHashString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCertHashString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRawCertHash() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawCertHash", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRawCertData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawCertData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetHashCode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetKeyAlgorithm() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyAlgorithm", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetKeyAlgorithmParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyAlgorithmParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPublicKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublicKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSerialNumber() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerialNumber", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetSerialNumberString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerialNumberString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRawSerialNumber() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawSerialNumber", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString_1(bool fVerbose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fVerbose);
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNotAfter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNotAfter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNotBefore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNotBefore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T FormatDate(BNM::IL2CPP::Il2CppObject* date) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDate", 1);
						return __bnm__method__(date);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ValidateKeyStorageFlags(int keyStorageFlags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateKeyStorageFlags", 1);
						return __bnm__method__(keyStorageFlags);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ImportHandle(BNM::IL2CPP::Il2CppObject* impl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportHandle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](impl);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Impl() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Impl", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ThrowIfInvalid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfInvalid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

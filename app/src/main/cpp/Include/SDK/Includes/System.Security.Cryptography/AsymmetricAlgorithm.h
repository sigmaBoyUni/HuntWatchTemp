#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AsymmetricAlgorithm : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AsymmetricAlgorithm", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T KeySizeValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeySizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_KeySizeValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KeySizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LegalKeySizesValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LegalKeySizesValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.KeySizes[] */
				void set_LegalKeySizesValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LegalKeySizesValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_KeySize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeySize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_LegalKeySizes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LegalKeySizes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyExchangeAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyExchangeAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
				template <typename T = System::Security::Cryptography::AsymmetricAlgorithm*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
				template <typename T = System::Security::Cryptography::AsymmetricAlgorithm*> static T Create_1(BNM::Structures::Mono::String* algName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(algName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FromXmlString(BNM::Structures::Mono::String* xmlString) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXmlString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xmlString);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToXmlString(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXmlString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportEncryptedPkcs8PrivateKey(void* /*GENERICTYPE*/ passwordBytes, BNM::IL2CPP::Il2CppObject* pbeParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportEncryptedPkcs8PrivateKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](passwordBytes, pbeParameters);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportEncryptedPkcs8PrivateKey_1(void* /*GENERICTYPE*/ password, BNM::IL2CPP::Il2CppObject* pbeParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportEncryptedPkcs8PrivateKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password, pbeParameters);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportPkcs8PrivateKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportPkcs8PrivateKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportSubjectPublicKeyInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportSubjectPublicKeyInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportEncryptedPkcs8PrivateKey(void* /*GENERICTYPE*/ passwordBytes, void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject** bytesRead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportEncryptedPkcs8PrivateKey", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](passwordBytes, source, bytesRead);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportEncryptedPkcs8PrivateKey_1(void* /*GENERICTYPE*/ password, void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject** bytesRead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportEncryptedPkcs8PrivateKey", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password, source, bytesRead);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportPkcs8PrivateKey(void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject** bytesRead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportPkcs8PrivateKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, bytesRead);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportSubjectPublicKeyInfo(void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject** bytesRead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportSubjectPublicKeyInfo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, bytesRead);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExportEncryptedPkcs8PrivateKey(void* /*GENERICTYPE*/ passwordBytes, BNM::IL2CPP::Il2CppObject* pbeParameters, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExportEncryptedPkcs8PrivateKey", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](passwordBytes, pbeParameters, destination, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExportEncryptedPkcs8PrivateKey_1(void* /*GENERICTYPE*/ password, BNM::IL2CPP::Il2CppObject* pbeParameters, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExportEncryptedPkcs8PrivateKey", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password, pbeParameters, destination, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExportPkcs8PrivateKey(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExportPkcs8PrivateKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExportSubjectPublicKeyInfo(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExportSubjectPublicKeyInfo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bytesWritten);
				}
				
			};
		}
	}
}

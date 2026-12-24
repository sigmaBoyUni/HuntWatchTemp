#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class DSAManaged : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "DSAManaged", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T keypairGenerated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keypairGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_keypairGenerated(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("keypairGenerated");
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
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T p() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("p");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_p(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("p");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T q() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("q");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_q(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("q");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T g() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("g");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_g(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("g");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T x() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_x(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T y() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("y");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_y(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("y");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T j() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("j");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_j(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("j");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T seed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_seed(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T counter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("counter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_counter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("counter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T j_missing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("j_missing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_j_missing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("j_missing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T rng() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rng");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				void set_rng(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rng");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Cryptography.DSAManaged/KeyGeneratedEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyGenerated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Cryptography.DSAManaged/KeyGeneratedEventHandler */
				void set_KeyGenerated(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Generate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Generate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateKeyPair() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateKeyPair", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T $add(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* a, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b, int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateParams(int keyLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateParams", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyLength);
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Random() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Random", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyExchangeAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyExchangeAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T NormalizeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, rgbSignature);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_KeyGenerated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_KeyGenerated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_KeyGenerated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_KeyGenerated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}

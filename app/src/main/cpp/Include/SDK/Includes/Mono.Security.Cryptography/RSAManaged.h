#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class RSAManaged : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "RSAManaged", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isCRTpossible() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isCRTpossible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isCRTpossible(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isCRTpossible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T keyBlinding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyBlinding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_keyBlinding(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("keyBlinding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T d() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("d");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_d(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("d");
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_dp(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dq() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dq");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_dq(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dq");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T qInv() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("qInv");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_qInv(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("qInv");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T n() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("n");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_n(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("n");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Math.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T e() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("e");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Math.BigInteger */
				void set_e(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("e");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Cryptography.RSAManaged/KeyGeneratedEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyGenerated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Cryptography.RSAManaged/KeyGeneratedEventHandler */
				void set_KeyGenerated(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateKeyPair_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateKeyPair", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyExchangeAlgorithm_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyExchangeAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PublicOnly_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecryptValue_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EncryptValue_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncryptValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ExportParameters_1(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportParameters_1(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToXmlString_1(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXmlString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCrtPossible() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCrtPossible", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPaddedValue_1(BNM::IL2CPP::Il2CppObject* $value, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPaddedValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, length);
				}
				
			};
		}
	}
}

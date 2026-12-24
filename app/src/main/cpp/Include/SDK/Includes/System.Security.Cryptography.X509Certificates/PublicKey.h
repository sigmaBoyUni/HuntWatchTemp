#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class PublicKey : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "PublicKey", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.AsnEncodedData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _keyValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.AsnEncodedData */
					void set__keyValue(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keyValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.AsnEncodedData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _params() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_params");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.AsnEncodedData */
					void set__params(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_params");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.Oid */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _oid() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_oid");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.Oid */
					void set__oid(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_oid");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Empty() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					static void set_Empty(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Empty");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.AsnEncodedData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EncodedKeyValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncodedKeyValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.AsnEncodedData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EncodedParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncodedParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Key() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.Oid */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Oid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Oid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetUnsignedBigInteger(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* integer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsignedBigInteger", 1);
						return __bnm__method__(integer);
					}
					/* @brief Orig Type: System.Security.Cryptography.DSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T DecodeDSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawPublicKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawParameters) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeDSA", 2);
						return __bnm__method__(rawPublicKey, rawParameters);
					}
					/* @brief Orig Type: System.Security.Cryptography.RSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T DecodeRSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawPublicKey) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeRSA", 1);
						return __bnm__method__(rawPublicKey);
					}
					
				};
			}
		}
	}
}

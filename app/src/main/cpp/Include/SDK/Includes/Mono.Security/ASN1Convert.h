#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		class ASN1Convert

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Security", "ASN1Convert", BNM::Image("Mono.Security.dll"));
			}
			
			
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromDateTime(BNM::IL2CPP::Il2CppObject* dt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromDateTime", 1);
				return __bnm__method__(dt);
			}
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromInt32(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromInt32", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromOid(BNM::Structures::Mono::String* oid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromOid", 1);
				return __bnm__method__(oid);
			}
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromUnsignedBigInteger(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* big) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromUnsignedBigInteger", 1);
				return __bnm__method__(big);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ToInt32(BNM::IL2CPP::Il2CppObject* asn1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
				return __bnm__method__(asn1);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToOid(BNM::IL2CPP::Il2CppObject* asn1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOid", 1);
				return __bnm__method__(asn1);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToDateTime(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDateTime", 1);
				return __bnm__method__(time);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X501 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X501", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T countryName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("countryName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_countryName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("countryName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T organizationName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("organizationName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_organizationName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("organizationName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T organizationalUnitName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("organizationalUnitName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_organizationalUnitName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("organizationalUnitName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T commonName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commonName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_commonName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("commonName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T localityName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localityName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_localityName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("localityName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T stateOrProvinceName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateOrProvinceName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_stateOrProvinceName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("stateOrProvinceName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T streetAddress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("streetAddress");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_streetAddress(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("streetAddress");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T serialNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serialNumber");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_serialNumber(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("serialNumber");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T domainComponent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("domainComponent");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_domainComponent(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("domainComponent");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T userid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("userid");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_userid(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("userid");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T email() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("email");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_email(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("email");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dnQualifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dnQualifier");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_dnQualifier(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dnQualifier");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T title() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("title");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_title(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("title");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T surname() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("surname");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_surname(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("surname");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T givenName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("givenName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_givenName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("givenName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T initial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initial");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_initial(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("initial");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ToString(BNM::IL2CPP::Il2CppObject* seq) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
					return __bnm__method__(seq);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ToString_1(BNM::IL2CPP::Il2CppObject* seq, bool reversed, BNM::Structures::Mono::String* separator, bool quotes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 4);
					return __bnm__method__(seq, reversed, separator, quotes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AppendEntry(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* entry, bool quotes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendEntry", 3);
					return __bnm__method__(sb, entry, quotes);
				}
				/* @brief Orig Type: Mono.Security.X509.X520/AttributeTypeAndValue */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAttributeFromOid(BNM::Structures::Mono::String* attributeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributeFromOid", 1);
					return __bnm__method__(attributeType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsOid(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOid", 1);
					return __bnm__method__(oid);
				}
				/* @brief Orig Type: Mono.Security.X509.X520/AttributeTypeAndValue */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadAttribute(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAttribute", 2);
					return __bnm__method__($value, pos);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsHex(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHex", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadHex(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHex", 2);
					return __bnm__method__($value, pos);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadEscaped(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::String* $value, int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEscaped", 3);
					return __bnm__method__(sb, $value, pos);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadQuoted(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::String* $value, int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadQuoted", 3);
					return __bnm__method__(sb, $value, pos);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadValue(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 2);
					return __bnm__method__($value, pos);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromString(BNM::Structures::Mono::String* rdn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromString", 1);
					return __bnm__method__(rdn);
				}
				
			};
		}
	}
}

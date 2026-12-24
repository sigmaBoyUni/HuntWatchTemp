#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AsnEncodedData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AsnEncodedData", BNM::Image("System.dll"));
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
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _raw() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_raw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__raw(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_raw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.Oid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Oid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Oid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Oid(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Oid", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RawData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RawData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(System::Security::Cryptography::AsnEncodedData* asnEncodedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asnEncodedData);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Format(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Default(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Default", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T BasicConstraintsExtension(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BasicConstraintsExtension", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T EnhancedKeyUsageExtension(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnhancedKeyUsageExtension", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T KeyUsageExtension(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyUsageExtension", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T SubjectKeyIdentifierExtension(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubjectKeyIdentifierExtension", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T SubjectAltName(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubjectAltName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T NetscapeCertType(bool multiLine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetscapeCertType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
				}
				
			};
		}
	}
}

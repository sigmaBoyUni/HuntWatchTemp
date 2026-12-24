#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509Store : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509Store", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _storePath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_storePath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__storePath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_storePath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _certificates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_certificates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509CertificateCollection */
				void set__certificates(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_certificates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _crls() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_crls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set__crls(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_crls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _crl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_crl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__crl(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_crl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _newFormat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_newFormat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__newFormat(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_newFormat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Certificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Certificates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Crls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearCertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCertificates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearCrls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCrls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Import(BNM::IL2CPP::Il2CppObject* certificate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Import_1(BNM::IL2CPP::Il2CppObject* crl) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](crl);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* certificate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove_1(BNM::IL2CPP::Il2CppObject* crl) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](crl);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportNewFormat(BNM::IL2CPP::Il2CppObject* certificate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportNewFormat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveNewFormat(BNM::IL2CPP::Il2CppObject* certificate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveNewFormat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetUniqueNameWithSerial(BNM::IL2CPP::Il2CppObject* certificate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueNameWithSerial", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetUniqueName(BNM::IL2CPP::Il2CppObject* certificate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueName", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate, serial);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetUniqueName_1(BNM::IL2CPP::Il2CppObject* crl) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](crl);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetUniqueName_2(BNM::IL2CPP::Il2CppObject* extensions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueName", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extensions, serial);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetUniqueName_3(BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* name, BNM::Structures::Mono::String* fileExtension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueName", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](method, name, fileExtension);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Load(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadCertificate(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Crl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadCrl(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadCrl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckStore(BNM::Structures::Mono::String* path, bool throwException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, throwException);
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BuildCertificatesCollection(BNM::Structures::Mono::String* storeName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCertificatesCollection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](storeName);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BuildCrlsCollection(BNM::Structures::Mono::String* storeName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCrlsCollection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](storeName);
				}
				
			};
		}
	}
}

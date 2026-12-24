#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509KeyUsageExtension : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509KeyUsageExtension", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T oid() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oid");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_oid(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("oid");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T friendlyName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendlyName");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_friendlyName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("friendlyName");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
					template <typename T = int> static T all() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("all");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
					static void set_all(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("all");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
					template <typename T = int> T _keyUsages() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyUsages");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
					void set__keyUsages(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_keyUsages");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.AsnDecodeStatus */
					template <typename T = int> T _status() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_status");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.AsnDecodeStatus */
					void set__status(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_status");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
					template <typename T = int> T get_KeyUsages() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyUsages", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CopyFrom(BNM::IL2CPP::Il2CppObject* asnEncodedData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asnEncodedData);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
					template <typename T = int> T GetValidFlags(int flags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidFlags", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
					}
					/* @brief Orig Type: System.Security.Cryptography.AsnDecodeStatus */
					template <typename T = int> T Decode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extension) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Encode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString(bool multiLine) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
					}
					
				};
			}
		}
	}
}

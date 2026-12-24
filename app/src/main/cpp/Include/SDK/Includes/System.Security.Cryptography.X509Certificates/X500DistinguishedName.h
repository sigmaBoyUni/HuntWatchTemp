#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X500DistinguishedName : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X500DistinguishedName", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T name() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_name(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T canonEncoding() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canonEncoding");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_canonEncoding(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("canonEncoding");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Name() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T Decode(int flag) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flag);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T Format(bool multiLine) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](multiLine);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T GetSeparator(int flag) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSeparator", 1);
						return __bnm__method__(flag);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DecodeRawData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeRawData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T Canonize(BNM::Structures::Mono::String* s) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Canonize", 1);
						return __bnm__method__(s);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T AreEqual(System::Security::Cryptography::X509Certificates::X500DistinguishedName* name1, System::Security::Cryptography::X509Certificates::X500DistinguishedName* name2) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqual", 2);
						return __bnm__method__(name1, name2);
					}
					
				};
			}
		}
	}
}

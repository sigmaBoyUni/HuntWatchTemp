#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509Stores : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509Stores", BNM::Image("Mono.Security.dll"));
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
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _personal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_personal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Store */
				void set__personal(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_personal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _other() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_other");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Store */
				void set__other(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_other");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _intermediate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_intermediate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Store */
				void set__intermediate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_intermediate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _trusted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trusted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Store */
				void set__trusted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_trusted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _untrusted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_untrusted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Store */
				void set__untrusted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_untrusted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Personal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Personal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OtherPeople() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OtherPeople", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IntermediateCA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntermediateCA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrustedRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrustedRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Untrusted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Untrusted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Store */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Open(BNM::Structures::Mono::String* storeName, bool create) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](storeName, create);
				}
				
			};
		}
	}
}

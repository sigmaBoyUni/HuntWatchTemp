#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CryptoConfig : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CryptoConfig", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T lockObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockObject");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_lockObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lockObject");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T algorithms() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("algorithms");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
				static void set_algorithms(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("algorithms");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddOID(BNM::Structures::Mono::String* oid, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOID", 2);
					return __bnm__method__(oid, names);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateFromName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromName", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateFromName_1(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromName", 2);
					return __bnm__method__(name, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T MapNameToOID(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* arg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapNameToOID", 2);
					return __bnm__method__(name, arg);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T MapNameToOID_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapNameToOID", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddAlgorithm(BNM::MonoType* algorithm, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAlgorithm", 2);
					return __bnm__method__(algorithm, names);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EncodeOID(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeOID", 1);
					return __bnm__method__(str);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EncodeLongNumber(int64_t x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeLongNumber", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_AllowOnlyFipsAlgorithms() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowOnlyFipsAlgorithms", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509ExtensionCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509ExtensionCollection", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T readOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_readOnly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("readOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* extension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddRange(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddRange_1(Mono::Security::X509::X509ExtensionCollection* collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collection);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* extension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains_1(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extensions, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extensions, index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* extension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf_1(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Insert(int index, BNM::IL2CPP::Il2CppObject* extension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, extension);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* extension) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove_1(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Extension */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Extension */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

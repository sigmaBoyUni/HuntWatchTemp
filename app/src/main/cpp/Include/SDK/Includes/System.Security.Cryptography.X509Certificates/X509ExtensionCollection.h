#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509ExtensionCollection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509ExtensionCollection", BNM::Image("System.dll"));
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
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _list() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_list");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					void set__list(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_list");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Count() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsSynchronized() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Extension */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* oid) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* extension) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extension);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ExtensionEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

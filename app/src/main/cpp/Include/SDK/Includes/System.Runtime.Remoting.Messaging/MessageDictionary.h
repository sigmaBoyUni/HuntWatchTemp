#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class MessageDictionary : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "MessageDictionary", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _internalProperties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IDictionary */
					void set__internalProperties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_internalProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMethodMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _message() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_message");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMethodMessage */
					void set__message(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_message");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _methodKeys() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_methodKeys");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set__methodKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_methodKeys");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _ownProperties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ownProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__ownProperties(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ownProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T HasUserData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasUserData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InternalDictionary() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalDictionary", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_MethodKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MethodKeys", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocInternalProperties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocInternalProperties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInternalProperties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInternalProperties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsOverridenKey(BNM::Structures::Mono::String* key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOverridenKey", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsFixedSize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFixedSize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsReadOnly() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::IL2CPP::Il2CppObject* key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Item(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodProperty(BNM::Structures::Mono::String* key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetMethodProperty(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMethodProperty", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
					}
					/* @brief Orig Type: System.Collections.ICollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Keys() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.ICollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Values() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Clear() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

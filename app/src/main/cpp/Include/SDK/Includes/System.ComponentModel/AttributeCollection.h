#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class AttributeCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "AttributeCollection", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = System::ComponentModel::AttributeCollection*> static T Empty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AttributeCollection */
			static void set_Empty(System::ComponentModel::AttributeCollection* value) {
				static BNM::Field<System::ComponentModel::AttributeCollection*> __bnm__field__ = StaticClass().GetField("Empty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_defaultAttributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultAttributes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set_s_defaultAttributes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_defaultAttributes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _attributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Attribute[] */
			void set__attributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_internalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_internalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_internalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_internalSyncObject");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FOUND_TYPES_LIMIT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FOUND_TYPES_LIMIT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_FOUND_TYPES_LIMIT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FOUND_TYPES_LIMIT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection/AttributeEntry[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _foundAttributeTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_foundAttributeTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AttributeCollection/AttributeEntry[] */
			void set__foundAttributeTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_foundAttributeTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = System::ComponentModel::AttributeCollection*> static T FromExisting(System::ComponentModel::AttributeCollection* existing, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newAttributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromExisting", 2);
				return __bnm__method__(existing, newAttributes);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* attribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attribute);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultAttribute(BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultAttribute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Matches(BNM::IL2CPP::Il2CppObject* attribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Matches", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attribute);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Matches_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Matches", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_ICollection_get_IsSynchronized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_IsSynchronized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_ICollection_get_SyncRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_SyncRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Collections_ICollection_get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
			}
			
		};
	}
}

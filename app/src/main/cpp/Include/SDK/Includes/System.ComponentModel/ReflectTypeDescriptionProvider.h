#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ReflectTypeDescriptionProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ReflectTypeDescriptionProvider", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _typeData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_typeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set__typeData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_typeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _typeConstructor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_typeConstructor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			static void set__typeConstructor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_typeConstructor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _editorTables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editorTables");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__editorTables(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_editorTables");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _intrinsicTypeConverters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_intrinsicTypeConverters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__intrinsicTypeConverters(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_intrinsicTypeConverters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _intrinsicReferenceKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_intrinsicReferenceKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set__intrinsicReferenceKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_intrinsicReferenceKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _intrinsicNullableKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_intrinsicNullableKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set__intrinsicNullableKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_intrinsicNullableKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _dictionaryKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictionaryKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set__dictionaryKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictionaryKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _propertyCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_propertyCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__propertyCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_propertyCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _eventCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_eventCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__eventCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_eventCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _attributeCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_attributeCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__attributeCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_attributeCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _extendedPropertyCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extendedPropertyCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__extendedPropertyCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_extendedPropertyCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _extenderProviderKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extenderProviderKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set__extenderProviderKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_extenderProviderKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _extenderPropertiesKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extenderPropertiesKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set__extenderPropertiesKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_extenderPropertiesKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _extenderProviderPropertiesKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extenderProviderPropertiesKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set__extenderProviderPropertiesKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_extenderProviderPropertiesKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _skipInterfaceAttributeList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skipInterfaceAttributeList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			static void set__skipInterfaceAttributeList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_skipInterfaceAttributeList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _internalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set__internalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_internalSyncObject");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ExtenderProviderKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtenderProviderKey", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_IntrinsicTypeConverters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntrinsicTypeConverters", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddEditorTable(BNM::MonoType* editorBaseType, BNM::IL2CPP::Il2CppObject* table) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEditorTable", 2);
				return __bnm__method__(editorBaseType, table);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, objectType, argTypes, args);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance_1(BNM::MonoType* objectType, BNM::MonoType* callingType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
				return __bnm__method__(objectType, callingType);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttributes(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Collections.IDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCache(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCache", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetClassName(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetComponentName(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConverter(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultEvent(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultProperty(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditor(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance, editorBaseType);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEditorTable(BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditorTable", 1);
				return __bnm__method__(editorBaseType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvents(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedAttributes(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetExtendedClassName(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedClassName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetExtendedComponentName(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedComponentName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedConverter(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedConverter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedDefaultEvent(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedDefaultEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedDefaultProperty(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedDefaultProperty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedEditor(BNM::IL2CPP::Il2CppObject* instance, BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedEditor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, editorBaseType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedEvents(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedProperties(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.IExtenderProvider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetExtenderProviders(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtenderProviders", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.IExtenderProvider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetExtenders(BNM::IL2CPP::Il2CppObject* components, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* cache) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtenders", 3);
				return __bnm__method__(components, instance, cache);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedPropertyOwner(BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* pd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedPropertyOwner", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, pd);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedTypeDescriptor(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedTypeDescriptor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetFullComponentName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullComponentName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPopulatedTypes(BNM::IL2CPP::Il2CppObject* module) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPopulatedTypes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](module);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyOwner(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* pd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyOwner", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance, pd);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetReflectionType(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, instance);
			}
			/* @brief Orig Type: System.ComponentModel.ReflectTypeDescriptionProvider/ReflectedTypeData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeData(BNM::MonoType* type, bool createIfNeeded) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, createIfNeeded);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeDescriptor(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeDescriptor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, instance);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetTypeFromName(BNM::Structures::Mono::String* typeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFromName", 1);
				return __bnm__method__(typeName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPopulated(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPopulated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReflectGetAttributes(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectGetAttributes", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReflectGetAttributes_1(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectGetAttributes", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReflectGetEvents(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectGetEvents", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReflectGetExtendedProperties(BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectGetExtendedProperties", 1);
				return __bnm__method__(provider);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReflectGetProperties(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectGetProperties", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Refresh(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SearchIntrinsicTable(BNM::IL2CPP::Il2CppObject* table, BNM::MonoType* callingType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchIntrinsicTable", 2);
				return __bnm__method__(table, callingType);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class TypeDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "TypeDescriptor", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.WeakHashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _providerTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_providerTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.WeakHashtable */
			static void set__providerTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_providerTable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _providerTypeTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_providerTypeTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__providerTypeTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_providerTypeTable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _defaultProviders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultProviders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set__defaultProviders(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultProviders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.WeakHashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _associationTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_associationTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.WeakHashtable */
			static void set__associationTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_associationTable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _metadataVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_metadataVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__metadataVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_metadataVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _collisionIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_collisionIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__collisionIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_collisionIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.BooleanSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T TraceDescriptor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TraceDescriptor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.BooleanSwitch */
			static void set_TraceDescriptor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TraceDescriptor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PIPELINE_ATTRIBUTES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PIPELINE_ATTRIBUTES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PIPELINE_ATTRIBUTES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PIPELINE_ATTRIBUTES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PIPELINE_PROPERTIES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PIPELINE_PROPERTIES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PIPELINE_PROPERTIES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PIPELINE_PROPERTIES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PIPELINE_EVENTS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PIPELINE_EVENTS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PIPELINE_EVENTS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PIPELINE_EVENTS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _pipelineInitializeKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pipelineInitializeKeys");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid[] */
			static void set__pipelineInitializeKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_pipelineInitializeKeys");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _pipelineMergeKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pipelineMergeKeys");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid[] */
			static void set__pipelineMergeKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_pipelineMergeKeys");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _pipelineFilterKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pipelineFilterKeys");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid[] */
			static void set__pipelineFilterKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_pipelineFilterKeys");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _pipelineAttributeFilterKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pipelineAttributeFilterKeys");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid[] */
			static void set__pipelineAttributeFilterKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_pipelineAttributeFilterKeys");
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
			/* @brief Orig Type: System.ComponentModel.RefreshEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Refreshed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Refreshed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RefreshEventHandler */
			static void set_Refreshed(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Refreshed");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.IComNativeDescriptorHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ComNativeDescriptorHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComNativeDescriptorHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_ComNativeDescriptorHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ComNativeDescriptorHandler", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T get_ComObjectType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComObjectType", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T get_InterfaceType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InterfaceType", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_MetadataVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataVersion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_Refreshed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Refreshed", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_Refreshed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Refreshed", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddAttributes(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAttributes", 2);
				return __bnm__method__(type, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddAttributes_1(BNM::IL2CPP::Il2CppObject* instance, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAttributes", 2);
				return __bnm__method__(instance, attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddEditorTable(BNM::MonoType* editorBaseType, BNM::IL2CPP::Il2CppObject* table) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEditorTable", 2);
				return __bnm__method__(editorBaseType, table);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddProvider(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddProvider", 2);
				return __bnm__method__(provider, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddProvider_1(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddProvider", 2);
				return __bnm__method__(provider, instance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddProviderTransparent(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddProviderTransparent", 2);
				return __bnm__method__(provider, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddProviderTransparent_1(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddProviderTransparent", 2);
				return __bnm__method__(provider, instance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckDefaultProvider(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDefaultProvider", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CreateAssociation(BNM::IL2CPP::Il2CppObject* primary, BNM::IL2CPP::Il2CppObject* secondary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAssociation", 2);
				return __bnm__method__(primary, secondary);
			}
			/* @brief Orig Type: System.ComponentModel.Design.IDesigner */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDesigner(BNM::IL2CPP::Il2CppObject* component, BNM::MonoType* designerBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDesigner", 2);
				return __bnm__method__(component, designerBaseType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEvent(BNM::MonoType* componentType, BNM::Structures::Mono::String* name, BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEvent", 4);
				return __bnm__method__(componentType, name, type, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEvent_1(BNM::MonoType* componentType, BNM::IL2CPP::Il2CppObject* oldEventDescriptor, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEvent", 3);
				return __bnm__method__(componentType, oldEventDescriptor, attributes);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstance(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 4);
				return __bnm__method__(provider, objectType, argTypes, args);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateProperty(BNM::MonoType* componentType, BNM::Structures::Mono::String* name, BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateProperty", 4);
				return __bnm__method__(componentType, name, type, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateProperty_1(BNM::MonoType* componentType, BNM::IL2CPP::Il2CppObject* oldPropertyDescriptor, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateProperty", 3);
				return __bnm__method__(componentType, oldPropertyDescriptor, attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* attributes, BNM::IL2CPP::Il2CppObject* debugAttributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 3);
				return __bnm__method__(type, attributes, debugAttributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_1(BNM::IL2CPP::Il2CppObject* attributes, BNM::IL2CPP::Il2CppObject* debugAttributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 2);
				return __bnm__method__(attributes, debugAttributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_2(BNM::IL2CPP::Il2CppObject* attributes, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 2);
				return __bnm__method__(attributes, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_3(BNM::IL2CPP::Il2CppObject* attributes, BNM::IL2CPP::Il2CppObject* instance, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 3);
				return __bnm__method__(attributes, instance, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_4(BNM::IL2CPP::Il2CppObject* converter, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 2);
				return __bnm__method__(converter, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_5(BNM::IL2CPP::Il2CppObject* converter, BNM::IL2CPP::Il2CppObject* instance, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 3);
				return __bnm__method__(converter, instance, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_6(BNM::IL2CPP::Il2CppObject* events, BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 3);
				return __bnm__method__(events, type, attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_7(BNM::IL2CPP::Il2CppObject* events, BNM::IL2CPP::Il2CppObject* instance, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 4);
				return __bnm__method__(events, instance, attributes, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_8(BNM::IL2CPP::Il2CppObject* properties, BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 3);
				return __bnm__method__(properties, type, attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DebugValidate_9(BNM::IL2CPP::Il2CppObject* properties, BNM::IL2CPP::Il2CppObject* instance, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugValidate", 4);
				return __bnm__method__(properties, instance, attributes, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FilterMembers(BNM::IL2CPP::Il2CppObject* members, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterMembers", 2);
				return __bnm__method__(members, attributes);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAssociation(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* primary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssociation", 2);
				return __bnm__method__(type, primary);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAttributes(BNM::MonoType* componentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
				return __bnm__method__(componentType);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAttributes_1(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAttributes_2(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.Collections.IDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCache(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCache", 1);
				return __bnm__method__(instance);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetClassName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetClassName_1(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetClassName_2(BNM::MonoType* componentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 1);
				return __bnm__method__(componentType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetComponentName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentName", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetComponentName_1(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentName", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConverter(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConverter_1(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConverter_2(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertFromInvariantString(BNM::MonoType* type, BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromInvariantString", 2);
				return __bnm__method__(type, stringValue);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultEvent(BNM::MonoType* componentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 1);
				return __bnm__method__(componentType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultEvent_1(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultEvent_2(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultProperty(BNM::MonoType* componentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 1);
				return __bnm__method__(componentType);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultProperty_1(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultProperty_2(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDescriptor(BNM::MonoType* type, BNM::Structures::Mono::String* typeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDescriptor", 2);
				return __bnm__method__(type, typeName);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDescriptor_1(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDescriptor", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetExtendedDescriptor(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedDescriptor", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEditor(BNM::IL2CPP::Il2CppObject* component, BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 2);
				return __bnm__method__(component, editorBaseType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEditor_1(BNM::IL2CPP::Il2CppObject* component, BNM::MonoType* editorBaseType, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 3);
				return __bnm__method__(component, editorBaseType, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEditor_2(BNM::MonoType* type, BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 2);
				return __bnm__method__(type, editorBaseType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEvents(BNM::MonoType* componentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
				return __bnm__method__(componentType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEvents_1(BNM::MonoType* componentType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 2);
				return __bnm__method__(componentType, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEvents_2(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEvents_3(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEvents_4(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 2);
				return __bnm__method__(component, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEvents_5(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 3);
				return __bnm__method__(component, attributes, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetExtenderCollisionSuffix(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtenderCollisionSuffix", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetFullComponentName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullComponentName", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetNodeForBaseType(BNM::MonoType* searchType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeForBaseType", 1);
				return __bnm__method__(searchType);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProperties(BNM::MonoType* componentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__(componentType);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProperties_1(BNM::MonoType* componentType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 2);
				return __bnm__method__(componentType, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProperties_2(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProperties_3(BNM::IL2CPP::Il2CppObject* component, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 2);
				return __bnm__method__(component, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProperties_4(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 2);
				return __bnm__method__(component, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProperties_5(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes, bool noCustomTypeDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 3);
				return __bnm__method__(component, attributes, noCustomTypeDesc);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPropertiesImpl(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes, bool noCustomTypeDesc, bool noAttributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesImpl", 4);
				return __bnm__method__(component, attributes, noCustomTypeDesc, noAttributes);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProvider(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProvider", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProvider_1(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProvider", 1);
				return __bnm__method__(instance);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProviderRecursive(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProviderRecursive", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetReflectionType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetReflectionType_1(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 1);
				return __bnm__method__(instance);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptor/TypeDescriptionNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NodeFor(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeFor", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptor/TypeDescriptionNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NodeFor_1(BNM::MonoType* type, bool createDelegator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeFor", 2);
				return __bnm__method__(type, createDelegator);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptor/TypeDescriptionNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NodeFor_2(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeFor", 1);
				return __bnm__method__(instance);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptor/TypeDescriptionNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NodeFor_3(BNM::IL2CPP::Il2CppObject* instance, bool createDelegator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeFor", 2);
				return __bnm__method__(instance, createDelegator);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NodeRemove(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeRemove", 2);
				return __bnm__method__(key, provider);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PipelineAttributeFilter(int pipelineType, BNM::IL2CPP::Il2CppObject* members, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* filter, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* cache) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PipelineAttributeFilter", 5);
				return __bnm__method__(pipelineType, members, filter, instance, cache);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PipelineFilter(int pipelineType, BNM::IL2CPP::Il2CppObject* members, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* cache) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PipelineFilter", 4);
				return __bnm__method__(pipelineType, members, instance, cache);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PipelineInitialize(int pipelineType, BNM::IL2CPP::Il2CppObject* members, BNM::IL2CPP::Il2CppObject* cache) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PipelineInitialize", 3);
				return __bnm__method__(pipelineType, members, cache);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PipelineMerge(int pipelineType, BNM::IL2CPP::Il2CppObject* primary, BNM::IL2CPP::Il2CppObject* secondary, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* cache) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PipelineMerge", 5);
				return __bnm__method__(pipelineType, primary, secondary, instance, cache);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RaiseRefresh(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseRefresh", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RaiseRefresh_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseRefresh", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Refresh(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Refresh_1(BNM::IL2CPP::Il2CppObject* component, bool refreshReflectionProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 2);
				return __bnm__method__(component, refreshReflectionProvider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Refresh_2(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Refresh_3(BNM::IL2CPP::Il2CppObject* module) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__(module);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Refresh_4(BNM::IL2CPP::Il2CppObject* assembly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__(assembly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveAssociation(BNM::IL2CPP::Il2CppObject* primary, BNM::IL2CPP::Il2CppObject* secondary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAssociation", 2);
				return __bnm__method__(primary, secondary);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveAssociations(BNM::IL2CPP::Il2CppObject* primary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAssociations", 1);
				return __bnm__method__(primary);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveProvider(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveProvider", 2);
				return __bnm__method__(provider, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveProvider_1(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveProvider", 2);
				return __bnm__method__(provider, instance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveProviderTransparent(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveProviderTransparent", 2);
				return __bnm__method__(provider, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveProviderTransparent_1(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveProviderTransparent", 2);
				return __bnm__method__(provider, instance);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldHideMember(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* attribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldHideMember", 2);
				return __bnm__method__(member, attribute);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SortDescriptorArray(BNM::IL2CPP::Il2CppObject* infos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortDescriptorArray", 1);
				return __bnm__method__(infos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Trace(BNM::Structures::Mono::String* message, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 2);
				return __bnm__method__(message, args);
			}
			
		};
	}
}

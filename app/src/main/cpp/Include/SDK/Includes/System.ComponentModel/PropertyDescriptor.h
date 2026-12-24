#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class PropertyDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "PropertyDescriptor", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _converter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_converter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.TypeConverter */
			void set__converter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_converter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _valueChangedHandlers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_valueChangedHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set__valueChangedHandlers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_valueChangedHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _editors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set__editors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_editors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _editorTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editorTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			void set__editorTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_editorTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _editorCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editorCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__editorCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_editorCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ComponentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComponentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Converter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Converter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsLocalizable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLocalizable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibility */
			template <typename T = int> T get_SerializationVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_PropertyType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddValueChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValueChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, handler);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanResetValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanResetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillAttributes(BNM::IL2CPP::Il2CppObject* attributeList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeList);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChildProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChildProperties_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* filter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filter);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChildProperties_2(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChildProperties_3(BNM::IL2CPP::Il2CppObject* instance, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* filter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildProperties", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, filter);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditor(BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorBaseType);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInvocationTarget(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvocationTarget", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, instance);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetTypeFromName(BNM::Structures::Mono::String* typeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFromName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValueChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValueChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveValueChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveValueChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, handler);
			}
			/* @brief Orig Type: System.EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValueChangedHandler(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueChangedHandler", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSerializeValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSerializeValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsChangeEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsChangeEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

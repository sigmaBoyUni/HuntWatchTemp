#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReflectedTypeData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReflectedTypeData", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T _type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set__type(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.AttributeCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _attributes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_attributes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.AttributeCollection */
		void set__attributes(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_attributes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.EventDescriptorCollection */
		void set__events(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _properties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_properties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.PropertyDescriptorCollection */
		void set__properties(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_properties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsPopulated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPopulated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.AttributeCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttributes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetClassName(BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetComponentName(BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
		}
		/* @brief Orig Type: System.ComponentModel.TypeConverter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConverter(BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
		}
		/* @brief Orig Type: System.ComponentModel.EventDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultEvent(BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
		}
		/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultProperty(BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditor(BNM::IL2CPP::Il2CppObject* instance, BNM::MonoType* editorBaseType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, editorBaseType);
		}
		/* @brief Orig Type: System.ComponentModel.EditorAttribute */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEditorAttribute(BNM::IL2CPP::Il2CppObject* attributes, BNM::MonoType* editorBaseType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditorAttribute", 2);
			return __bnm__method__(attributes, editorBaseType);
		}
		/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetTypeFromName(BNM::Structures::Mono::String* typeName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFromName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Refresh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

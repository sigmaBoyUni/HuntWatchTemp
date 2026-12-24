#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class MemberDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "MemberDescriptor", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T displayName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_displayName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("displayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nameHash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nameHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nameHash(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nameHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T attributeCollection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attributeCollection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AttributeCollection */
			void set_attributeCollection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("attributeCollection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T attributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Attribute[] */
			void set_attributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T originalAttributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalAttributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Attribute[] */
			void set_originalAttributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("originalAttributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T attributesFiltered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attributesFiltered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_attributesFiltered(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("attributesFiltered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T attributesFilled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attributesFilled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_attributesFilled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("attributesFilled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T metadataVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("metadataVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_metadataVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("metadataVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T category() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("category");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_category(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("category");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T description() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("description");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_description(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("description");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lockCookie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockCookie");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_lockCookie(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lockCookie");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Attribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AttributeArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AttributeArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AttributeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AttributeArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Category() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Category", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Description() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Description", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsBrowsable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBrowsable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NameHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NameHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DesignTimeOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DesignTimeOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DisplayName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisplayName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckAttributesValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAttributesValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAttributeCollection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAttributeCollection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillAttributes(BNM::IL2CPP::Il2CppObject* attributeList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FilterAttributesIfNeeded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterAttributesIfNeeded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindMethod(BNM::MonoType* componentClass, BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::MonoType* returnType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMethod", 4);
				return __bnm__method__(componentClass, name, args, returnType);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindMethod_1(BNM::MonoType* componentClass, BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::MonoType* returnType, bool publicOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMethod", 5);
				return __bnm__method__(componentClass, name, args, returnType, publicOnly);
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
			/* @brief Orig Type: System.ComponentModel.ISite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSite(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSite", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInvokee(BNM::MonoType* componentClass, BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvokee", 2);
				return __bnm__method__(componentClass, component);
			}
			
		};
	}
}

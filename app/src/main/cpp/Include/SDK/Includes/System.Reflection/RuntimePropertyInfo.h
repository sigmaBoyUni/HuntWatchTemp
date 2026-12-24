#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class RuntimePropertyInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "RuntimePropertyInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T klass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("klass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_klass(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("klass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T prop() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prop");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_prop(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("prop");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MonoPropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MonoPropertyInfo */
			void set_info(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PInfo */
			template <typename T = int> T cached() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PInfo */
			void set_cached(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cached");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.RuntimePropertyInfo/GetterAdapter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cached_getter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached_getter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.RuntimePropertyInfo/GetterAdapter */
			void set_cached_getter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cached_getter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T get_property_info(System::Reflection::RuntimePropertyInfo* prop, BNM::IL2CPP::Il2CppObject* info, int req_info) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimePropertyInfo*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Reflection::RuntimePropertyInfo::get_property_info");
				return (T)__bnm__method__(prop, info, req_info);
			}
			/* @brief Orig Type: System.Reflection.BindingFlags */
			template <typename T = int> T get_BindingFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindingFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.Module */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.RuntimeType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDeclaringTypeInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeclaringTypeInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.RuntimeType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReflectedTypeInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedTypeInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.RuntimeModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FormatNameAndSig(bool serialization) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatNameAndSig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialization);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SerializationToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializationToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CachePropertyInfo(int flags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CachePropertyInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
			}
			/* @brief Orig Type: System.Reflection.PropertyAttributes */
			template <typename T = int> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanRead() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanWrite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_PropertyType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ReflectedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_DeclaringType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAccessors(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAccessors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGetMethod(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIndexParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSetMethod(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes(bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inherit);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes_1(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetterAdapterFrame(void* /*GENERICTYPE*/ getter, BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetterAdapterFrame", 2);
				return __bnm__method__(getter, obj);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticGetterAdapterFrame(void* /*GENERICTYPE*/ getter, BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticGetterAdapterFrame", 2);
				return __bnm__method__(getter, obj);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, index);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_1(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, index, culture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value, invokeAttr, binder, index, culture);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> T GetCustomAttributesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MetadataToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_metadata_token(System::Reflection::RuntimePropertyInfo* monoProperty) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimePropertyInfo*))BNM::GetExternMethod("System.Reflection::RuntimePropertyInfo::get_metadata_token");
				return (T)__bnm__method__(monoProperty);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T internal_from_handle_type(BNM::Types::nuint event_handle, BNM::Types::nuint type_handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("System.Reflection::RuntimePropertyInfo::internal_from_handle_type");
				return (T)__bnm__method__(event_handle, type_handle);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPropertyFromHandle(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* reflectedType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyFromHandle", 2);
				return __bnm__method__(handle, reflectedType);
			}
			
		};
	}
}

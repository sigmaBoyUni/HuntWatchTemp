#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class RuntimeMethodInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "RuntimeMethodInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T mhandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mhandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_mhandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("mhandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T reftype() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reftype");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_reftype(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("reftype");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReflectedTypeInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedTypeInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FormatNameAndSig(bool serialization) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatNameAndSig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialization);
			}
			/* @brief Orig Type: System.Delegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDelegate(BNM::MonoType* delegateType, BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delegateType, target);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.RuntimeModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodFromHandleNoGenericCheck(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodFromHandleNoGenericCheck", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodFromHandleNoGenericCheck_1(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* reflectedType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodFromHandleNoGenericCheck", 2);
				return __bnm__method__(handle, reflectedType);
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodFromHandleInternalType(BNM::Types::nuint method_handle, BNM::Types::nuint type_handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodFromHandleInternalType", 2);
				return __bnm__method__(method_handle, type_handle);
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodFromHandleInternalType_native(BNM::Types::nuint method_handle, BNM::Types::nuint type_handle, bool genericCheck) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, bool))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::GetMethodFromHandleInternalType_native");
				return (T)__bnm__method__(method_handle, type_handle, genericCheck);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_name(BNM::IL2CPP::Il2CppObject* method) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::get_name");
				return (T)__bnm__method__(method);
			}
			/* @brief Orig Type: System.Reflection.RuntimeMethodInfo */
			template <typename T = System::Reflection::RuntimeMethodInfo*> static T get_base_method(System::Reflection::RuntimeMethodInfo* method, bool definition) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimeMethodInfo*, bool))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::get_base_method");
				return (T)__bnm__method__(method, definition);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_metadata_token(System::Reflection::RuntimeMethodInfo* method) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimeMethodInfo*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::get_metadata_token");
				return (T)__bnm__method__(method);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnParameter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnParameter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ReturnType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ICustomAttributeProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnTypeCustomAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnTypeCustomAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MetadataToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodImplAttributes */
			template <typename T = int> T GetMethodImplementationFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImplementationFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParametersInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetParametersCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalInvoke(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject** exc) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::InternalInvoke");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, obj, parameters, exc);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, parameters, culture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertValues(BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pinfo, BNM::IL2CPP::Il2CppObject* culture, int invokeAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertValues", 5);
				return __bnm__method__(binder, args, pinfo, culture, invokeAttr);
			}
			/* @brief Orig Type: System.RuntimeMethodHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodAttributes */
			template <typename T = int> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.CallingConventions */
			template <typename T = int> T get_CallingConvention() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallingConvention", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetPInvoke(int* flags, BNM::IL2CPP::Il2CppObject** entryPoint, BNM::IL2CPP::Il2CppObject** dllName) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::GetPInvoke");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, flags, entryPoint, dllName);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPseudoCustomAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.CustomAttributeData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPseudoCustomAttributesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.CustomAttributeData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDllImportAttributeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDllImportAttributeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MakeGenericMethod(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* methodInstantiation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeGenericMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodInstantiation);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MakeGenericMethod_impl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::MakeGenericMethod_impl");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, types);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArguments() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::GetGenericArguments");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGenericMethodDefinition_impl() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::GetGenericMethodDefinition_impl");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGenericMethodDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericMethodDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericMethodDefinition() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::get_IsGenericMethodDefinition");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericMethod() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeMethodInfo::get_IsGenericMethod");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ContainsGenericParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsGenericParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> T GetCustomAttributesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_core_clr_security_level() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_core_clr_security_level", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSecurityCritical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSecurityCritical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

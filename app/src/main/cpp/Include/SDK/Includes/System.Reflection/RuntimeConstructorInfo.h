#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class RuntimeConstructorInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "RuntimeConstructorInfo", BNM::Image("mscorlib.dll"));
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
			
			/* @brief Orig Type: System.Reflection.Module */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.RuntimeModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.BindingFlags */
			template <typename T = int> T get_BindingFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindingFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.RuntimeType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReflectedTypeInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedTypeInternal", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializationInvoke(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializationInvoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, info, context);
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
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Reflection::RuntimeConstructorInfo::InternalInvoke");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, obj, parameters, exc);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, parameters, culture);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DoInvoke(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoInvoke", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, parameters, culture);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalInvoke_1(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, bool wrapExceptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalInvoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, parameters, wrapExceptions);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke_1(int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](invokeAttr, binder, parameters, culture);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ContainsGenericParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsGenericParameters", 0);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MetadataToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_metadata_token(System::Reflection::RuntimeConstructorInfo* method) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimeConstructorInfo*))BNM::GetExternMethod("System.Reflection::RuntimeConstructorInfo::get_metadata_token");
				return (T)__bnm__method__(method);
			}
			
		};
	}
}

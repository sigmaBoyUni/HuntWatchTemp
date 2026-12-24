#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class RuntimeEventInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "RuntimeEventInfo", BNM::Image("mscorlib.dll"));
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
			template <typename T = BNM::Types::nuint> T handle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_handle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T get_event_info(System::Reflection::RuntimeEventInfo* ev, BNM::IL2CPP::Il2CppObject** info) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimeEventInfo*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Reflection::RuntimeEventInfo::get_event_info");
				return (T)__bnm__method__(ev, info);
			}
			/* @brief Orig Type: System.Reflection.MonoEventInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEventInfo(System::Reflection::RuntimeEventInfo* ev) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventInfo", 1);
				return __bnm__method__(ev);
			}
			/* @brief Orig Type: System.Reflection.Module */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.BindingFlags */
			template <typename T = int> T get_BindingFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindingFlags", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Reflection.BindingFlags */
			template <typename T = int> T GetBindingFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAddMethod(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAddMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRaiseMethod(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRaiseMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRemoveMethod(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemoveMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_DeclaringType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ReflectedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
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
			template <typename T = int> static T get_metadata_token(System::Reflection::RuntimeEventInfo* monoEvent) {
				static auto __bnm__method__ = (T(*)(System::Reflection::RuntimeEventInfo*))BNM::GetExternMethod("System.Reflection::RuntimeEventInfo::get_metadata_token");
				return (T)__bnm__method__(monoEvent);
			}
			
		};
	}
}

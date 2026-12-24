#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class FormatterServices

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "FormatterServices", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.Runtime.Serialization.MemberHolder,System.Reflection.MemberInfo[]> */
				template <typename T = void* /*GENERICTYPE*/> static T m_MemberInfoTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MemberInfoTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.Runtime.Serialization.MemberHolder,System.Reflection.MemberInfo[]> */
				static void set_m_MemberInfoTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MemberInfoTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T unsafeTypeForwardersIsEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsafeTypeForwardersIsEnabled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_unsafeTypeForwardersIsEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unsafeTypeForwardersIsEnabled");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T unsafeTypeForwardersIsEnabledInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsafeTypeForwardersIsEnabledInitialized");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_unsafeTypeForwardersIsEnabledInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unsafeTypeForwardersIsEnabledInitialized");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T advancedTypes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("advancedTypes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type[] */
				static void set_advancedTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("advancedTypes");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.Binder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_binder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_binder");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.Binder */
				static void set_s_binder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_binder");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Reflection.MemberInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetSerializableMembers(BNM::IL2CPP::Il2CppObject* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializableMembers", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CheckSerializable(BNM::IL2CPP::Il2CppObject* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSerializable", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Reflection.MemberInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalGetSerializableMembers(BNM::IL2CPP::Il2CppObject* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetSerializableMembers", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetParentTypes(BNM::IL2CPP::Il2CppObject* parentType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** parentTypes, BNM::IL2CPP::Il2CppObject** parentTypeCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParentTypes", 3);
					return __bnm__method__(parentType, parentTypes, parentTypeCount);
				}
				/* @brief Orig Type: System.Reflection.MemberInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetSerializableMembers_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializableMembers", 2);
					return __bnm__method__(type, context);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUninitializedObject(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T nativeGetUninitializedObject(BNM::IL2CPP::Il2CppObject* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("nativeGetUninitializedObject", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetEnableUnsafeTypeForwarders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnableUnsafeTypeForwarders", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T UnsafeTypeForwardersIsEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeTypeForwardersIsEnabled", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SerializationSetValue(BNM::IL2CPP::Il2CppObject* fi, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializationSetValue", 3);
					return __bnm__method__(fi, target, $value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T PopulateObjectMembers(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* members, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateObjectMembers", 3);
					return __bnm__method__(obj, members, data);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetObjectData(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* members) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__(obj, members);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetTypeFromAssembly(BNM::IL2CPP::Il2CppObject* assem, BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFromAssembly", 2);
					return __bnm__method__(assem, name);
				}
				/* @brief Orig Type: System.Reflection.Assembly */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadAssemblyFromString(BNM::Structures::Mono::String* assemblyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAssemblyFromString", 1);
					return __bnm__method__(assemblyName);
				}
				/* @brief Orig Type: System.Reflection.Assembly */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadAssemblyFromStringNoThrow(BNM::Structures::Mono::String* assemblyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAssemblyFromStringNoThrow", 1);
					return __bnm__method__(assemblyName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetClrAssemblyName(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** hasTypeForwardedFrom) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClrAssemblyName", 2);
					return __bnm__method__(type, hasTypeForwardedFrom);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetClrTypeFullName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClrTypeFullName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetClrTypeFullNameForArray(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClrTypeFullNameForArray", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetClrTypeFullNameForNonArrayTypes(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClrTypeFullNameForNonArrayTypes", 1);
					return __bnm__method__(type);
				}
				
			};
		}
	}
}

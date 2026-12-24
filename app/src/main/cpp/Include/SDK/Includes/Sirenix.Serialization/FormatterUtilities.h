#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class FormatterUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "FormatterUtilities", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<Sirenix.Serialization.ISerializationPolicy,System.Type,System.Reflection.MemberInfo[]> */
			template <typename T = void* /*GENERICTYPE*/> static T MemberArrayCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MemberArrayCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<Sirenix.Serialization.ISerializationPolicy,System.Type,System.Reflection.MemberInfo[]> */
			static void set_MemberArrayCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MemberArrayCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<Sirenix.Serialization.ISerializationPolicy,System.Type,System.Collections.Generic.Dictionary`2<System.String,System.Reflection.MemberInfo>> */
			template <typename T = void* /*GENERICTYPE*/> static T MemberMapCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MemberMapCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<Sirenix.Serialization.ISerializationPolicy,System.Type,System.Collections.Generic.Dictionary`2<System.String,System.Reflection.MemberInfo>> */
			static void set_MemberMapCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MemberMapCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimitiveArrayTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveArrayTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
			static void set_PrimitiveArrayTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveArrayTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.FieldInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnityObjectRuntimeErrorStringField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityObjectRuntimeErrorStringField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.FieldInfo */
			static void set_UnityObjectRuntimeErrorStringField(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnityObjectRuntimeErrorStringField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UnityObjectRuntimeErrorString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityObjectRuntimeErrorString");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_UnityObjectRuntimeErrorString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UnityObjectRuntimeErrorString");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Reflection.MemberInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T GetSerializableMembersMap(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializableMembersMap", 2);
				return __bnm__method__(type, policy);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetSerializableMembers(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializableMembers", 2);
				return __bnm__method__(type, policy);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> static T CreateUnityNull(BNM::MonoType* nullType, BNM::MonoType* owningType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUnityNull", 2);
				return __bnm__method__(nullType, owningType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPrimitiveType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPrimitiveArrayType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveArrayType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetContainedType(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContainedType", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMemberValue(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberValue", 2);
				return __bnm__method__(member, obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetMemberValue(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMemberValue", 3);
				return __bnm__method__(member, obj, $value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Reflection.MemberInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T FindSerializableMembersMap(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSerializableMembersMap", 2);
				return __bnm__method__(type, policy);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FindSerializableMembers(BNM::MonoType* type, void* /*GENERICTYPE*/ members, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSerializableMembers", 3);
				return __bnm__method__(type, members, policy);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPrivateMemberAlias(BNM::IL2CPP::Il2CppObject* member, BNM::Structures::Mono::String* prefixString, BNM::Structures::Mono::String* separatorString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrivateMemberAlias", 3);
				return __bnm__method__(member, prefixString, separatorString);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MemberIsPrivate(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemberIsPrivate", 1);
				return __bnm__method__(member);
			}
			
		};
	}
}

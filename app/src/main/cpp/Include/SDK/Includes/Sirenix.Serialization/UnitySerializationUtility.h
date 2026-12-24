#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class UnitySerializationUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "UnitySerializationUtility", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T SerializeReferenceAttributeType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializeReferenceAttributeType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_SerializeReferenceAttributeType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("SerializeReferenceAttributeType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T String_Assembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("String_Assembly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			static void set_String_Assembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("String_Assembly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T HashSet_Assembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashSet_Assembly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			static void set_HashSet_Assembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HashSet_Assembly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LinkedList_Assembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LinkedList_Assembly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			static void set_LinkedList_Assembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LinkedList_Assembly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.Utilities.WeakValueGetter> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityMemberGetters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityMemberGetters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.Utilities.WeakValueGetter> */
			static void set_UnityMemberGetters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityMemberGetters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.Utilities.WeakValueSetter> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityMemberSetters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityMemberSetters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.Utilities.WeakValueSetter> */
			static void set_UnityMemberSetters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityMemberSetters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityWillSerializeMembersCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityWillSerializeMembersCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,System.Boolean> */
			static void set_UnityWillSerializeMembersCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityWillSerializeMembersCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityWillSerializeTypesCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityWillSerializeTypesCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Boolean> */
			static void set_UnityWillSerializeTypesCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityWillSerializeTypesCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityNeverSerializesTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityNeverSerializesTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
			static void set_UnityNeverSerializesTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityNeverSerializesTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityNeverSerializesTypeNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityNeverSerializesTypeNames");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			static void set_UnityNeverSerializesTypeNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityNeverSerializesTypeNames");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnityPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_UnityPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnityPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EverythingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EverythingPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_EverythingPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EverythingPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StrictPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrictPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_StrictPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StrictPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult> */
			template <typename T = void* /*GENERICTYPE*/> static T OdinWillSerializeCache_UnityPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_UnityPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult> */
			static void set_OdinWillSerializeCache_UnityPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_UnityPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult> */
			template <typename T = void* /*GENERICTYPE*/> static T OdinWillSerializeCache_EverythingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_EverythingPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult> */
			static void set_OdinWillSerializeCache_EverythingPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_EverythingPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult> */
			template <typename T = void* /*GENERICTYPE*/> static T OdinWillSerializeCache_StrictPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_StrictPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult> */
			static void set_OdinWillSerializeCache_StrictPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_StrictPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.ISerializationPolicy,System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult>> */
			template <typename T = void* /*GENERICTYPE*/> static T OdinWillSerializeCache_CustomPolicies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_CustomPolicies");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.ISerializationPolicy,System.Collections.Generic.Dictionary`2<System.Reflection.MemberInfo,Sirenix.Serialization.UnitySerializationUtility/CachedSerializationBackendResult>> */
			static void set_OdinWillSerializeCache_CustomPolicies(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OdinWillSerializeCache_CustomPolicies");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T OdinWillSerialize(BNM::IL2CPP::Il2CppObject* member, bool serializeUnityFields, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OdinWillSerialize", 3);
				return __bnm__method__(member, serializeUnityFields, policy);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CalculateOdinWillSerialize(BNM::IL2CPP::Il2CppObject* member, bool serializeUnityFields, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOdinWillSerialize", 3);
				return __bnm__method__(member, serializeUnityFields, policy);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GuessIfUnityWillSerialize(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuessIfUnityWillSerialize", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GuessIfUnityWillSerializePrivate(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuessIfUnityWillSerializePrivate", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GuessIfUnityWillSerialize_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuessIfUnityWillSerialize", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GuessIfUnityWillSerializePrivate_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuessIfUnityWillSerializePrivate", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeUnityObject(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* data, bool serializeUnityFields, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeUnityObject", 4);
				return __bnm__method__(unityObject, data, serializeUnityFields, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeUnityObject_1(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* base64Bytes, BNM::IL2CPP::Il2CppObject* referencedUnityObjects, int format, bool serializeUnityFields, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeUnityObject", 6);
				return __bnm__method__(unityObject, base64Bytes, referencedUnityObjects, format, serializeUnityFields, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeUnityObject_2(BNM::UnityEngine::Object* unityObject, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, BNM::IL2CPP::Il2CppObject* referencedUnityObjects, int format, bool serializeUnityFields, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeUnityObject", 6);
				return __bnm__method__(unityObject, bytes, referencedUnityObjects, format, serializeUnityFields, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeUnityObject_3(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* writer, bool serializeUnityFields) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeUnityObject", 3);
				return __bnm__method__(unityObject, writer, serializeUnityFields);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeserializeUnityObject(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 3);
				return __bnm__method__(unityObject, data, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeserializeUnityObject_1(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* context, bool isPrefabData, void* /*GENERICTYPE*/ prefabInstanceUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 5);
				return __bnm__method__(unityObject, data, context, isPrefabData, prefabInstanceUnityObjects);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeserializeUnityObject_2(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* base64Bytes, BNM::IL2CPP::Il2CppObject* referencedUnityObjects, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 5);
				return __bnm__method__(unityObject, base64Bytes, referencedUnityObjects, format, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeserializeUnityObject_3(BNM::UnityEngine::Object* unityObject, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, BNM::IL2CPP::Il2CppObject* referencedUnityObjects, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 5);
				return __bnm__method__(unityObject, bytes, referencedUnityObjects, format, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeserializeUnityObject_4(BNM::UnityEngine::Object* unityObject, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 2);
				return __bnm__method__(unityObject, reader);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T SerializePrefabModifications(void* /*GENERICTYPE*/ modifications, BNM::IL2CPP::Il2CppObject* referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializePrefabModifications", 2);
				return __bnm__method__(modifications, referencedUnityObjects);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetStringFromStreamAndReset(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringFromStreamAndReset", 1);
				return __bnm__method__(stream);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.PrefabModification> */
			template <typename T = void* /*GENERICTYPE*/> static T DeserializePrefabModifications(void* /*GENERICTYPE*/ modifications, void* /*GENERICTYPE*/ referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializePrefabModifications", 2);
				return __bnm__method__(modifications, referencedUnityObjects);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultUnityInitializedObject(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultUnityInitializedObject", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultUnityInitializedObject_1(BNM::MonoType* type, int depth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultUnityInitializedObject", 2);
				return __bnm__method__(type, depth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyPrefabModifications(BNM::UnityEngine::Object* unityObject, void* /*GENERICTYPE*/ modificationData, void* /*GENERICTYPE*/ referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyPrefabModifications", 3);
				return __bnm__method__(unityObject, modificationData, referencedUnityObjects);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueGetter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedUnityMemberGetter(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedUnityMemberGetter", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueSetter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedUnityMemberSetter(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedUnityMemberSetter", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.ICache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedUnityWriter(int format, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedUnityWriter", 3);
				return __bnm__method__(format, stream, context);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.ICache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedUnityReader(int format, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedUnityReader", 3);
				return __bnm__method__(format, stream, context);
			}
			
		};
	}
}

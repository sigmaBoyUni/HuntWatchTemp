#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class PocoJsonSerializerStrategy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "PocoJsonSerializerStrategy", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,PlayFab.Json.ReflectionUtils/ConstructorDelegate> */
			template <typename T = void* /*GENERICTYPE*/> T ConstructorCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConstructorCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,PlayFab.Json.ReflectionUtils/ConstructorDelegate> */
			void set_ConstructorCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ConstructorCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Reflection.MemberInfo,PlayFab.Json.ReflectionUtils/GetDelegate>> */
			template <typename T = void* /*GENERICTYPE*/> T GetCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Reflection.MemberInfo,PlayFab.Json.ReflectionUtils/GetDelegate>> */
			void set_GetCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GetCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.String,System.Collections.Generic.KeyValuePair`2<System.Type,PlayFab.Json.ReflectionUtils/SetDelegate>>> */
			template <typename T = void* /*GENERICTYPE*/> T SetCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.String,System.Collections.Generic.KeyValuePair`2<System.Type,PlayFab.Json.ReflectionUtils/SetDelegate>>> */
			void set_SetCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SetCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			static void set_EmptyTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ArrayConstructorParameterTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ArrayConstructorParameterTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			static void set_ArrayConstructorParameterTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ArrayConstructorParameterTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Iso8601Format() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Iso8601Format");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_Iso8601Format(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Iso8601Format");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MapClrMemberNameToJsonFieldName(BNM::IL2CPP::Il2CppObject* memberInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapClrMemberNameToJsonFieldName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MapClrMemberNameToJsonFieldName_1(BNM::IL2CPP::Il2CppObject* memberInfo, BNM::IL2CPP::Il2CppObject** jsonName, BNM::IL2CPP::Il2CppObject** jsonProp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapClrMemberNameToJsonFieldName", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberInfo, jsonName, jsonProp);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/ConstructorDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ContructorDelegateFactory(BNM::MonoType* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContructorDelegateFactory", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Reflection.MemberInfo,PlayFab.Json.ReflectionUtils/GetDelegate> */
			template <typename T = void* /*GENERICTYPE*/> T GetterValueFactory(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetterValueFactory", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.String,System.Collections.Generic.KeyValuePair`2<System.Type,PlayFab.Json.ReflectionUtils/SetDelegate>> */
			template <typename T = void* /*GENERICTYPE*/> T SetterValueFactory(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetterValueFactory", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySerializeNonPrimitiveObject(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySerializeNonPrimitiveObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeObject(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializeEnum(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySerializeKnownTypes(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySerializeKnownTypes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySerializeUnknownTypes(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySerializeUnknownTypes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class JsonConvert

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "JsonConvert", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Json.JsonConverter[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _defaultConverters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultConverters");
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Json.JsonConverter[] */
				static void set__defaultConverters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_defaultConverters");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BIND_FLAGS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BIND_FLAGS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_BIND_FLAGS(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BIND_FLAGS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _enumParseMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enumParseMethod");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.MethodInfo */
				static void set__enumParseMethod(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_enumParseMethod");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Json.JsonConverter[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_DefaultConverters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultConverters", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnsureExists(BNM::MonoType* objType, BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureExists", 2);
					return __bnm__method__(objType, obj);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeToken(BNM::Structures::Mono::String* jsonString) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeToken", 1);
					return __bnm__method__(jsonString);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DeserializeObjectAsync(BNM::Structures::Mono::String* jsonString, void* /*GENERICTYPE*/ onComplete, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObjectAsync", 4);
					return __bnm__method__(jsonString, onComplete, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DeserializeObjectAsync_1(BNM::IL2CPP::Il2CppObject* jsonToken, void* /*GENERICTYPE*/ onComplete, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObjectAsync", 4);
					return __bnm__method__(jsonToken, onComplete, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: IN_TYPE */
				template <typename T = void*> static T DeserializeObject(BNM::Structures::Mono::String* jsonString, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 3);
					return __bnm__method__(jsonString, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: IN_TYPE */
				template <typename T = void*> static T DeserializeObject_1(BNM::IL2CPP::Il2CppObject* jsonToken, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 3);
					return __bnm__method__(jsonToken, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DeserializeIntoObject(void* instance, BNM::Structures::Mono::String* jsonString, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeIntoObject", 4);
					return __bnm__method__(instance, jsonString, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DeserializeIntoObject_1(void* instance, BNM::IL2CPP::Il2CppObject* jsonToken, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeIntoObject", 4);
					return __bnm__method__(instance, jsonToken, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeToken_1(BNM::MonoType* toType, BNM::IL2CPP::Il2CppObject* oldValue, BNM::IL2CPP::Il2CppObject* jsonToken, BNM::IL2CPP::Il2CppObject* log, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeToken", 5);
					return __bnm__method__(toType, oldValue, jsonToken, log, customConverters);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeEnum(BNM::MonoType* toType, BNM::IL2CPP::Il2CppObject* oldValue, BNM::Structures::Mono::String* enumString, BNM::IL2CPP::Il2CppObject* log) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeEnum", 4);
					return __bnm__method__(toType, oldValue, enumString, log);
				}
				/* @brief Orig Type: ITEM_TYPE[] */
				template <typename T = void*> static T DeserializeArray(BNM::IL2CPP::Il2CppObject* oldArray, BNM::IL2CPP::Il2CppObject* jsonToken, BNM::IL2CPP::Il2CppObject* log, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeArray", 4);
					return __bnm__method__(oldArray, jsonToken, log, customConverters);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeClass(BNM::MonoType* toType, BNM::IL2CPP::Il2CppObject* oldObject, BNM::IL2CPP::Il2CppObject* jsonClass, BNM::IL2CPP::Il2CppObject* log, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeClass", 5);
					return __bnm__method__(toType, oldObject, jsonClass, log, customConverters);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeDictionary(BNM::MonoType* toType, BNM::IL2CPP::Il2CppObject* oldObject, BNM::IL2CPP::Il2CppObject* jsonClass, BNM::IL2CPP::Il2CppObject* log, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDictionary", 5);
					return __bnm__method__(toType, oldObject, jsonClass, log, customConverters);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T SerializeObject(void* inObject, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 3);
					return __bnm__method__(inObject, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SerializeToken(void* inObject, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters, bool suppressWarnings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeToken", 3);
					return __bnm__method__(inObject, customConverters, suppressWarnings);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SerializeToken_1(BNM::MonoType* inType, BNM::IL2CPP::Il2CppObject* inObject, BNM::IL2CPP::Il2CppObject* log, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeToken", 4);
					return __bnm__method__(inType, inObject, log, customConverters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SerializeProperty(BNM::IL2CPP::Il2CppObject* newClass, BNM::MonoType* propertyType, BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject* propertyValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* propertyAttributes, BNM::IL2CPP::Il2CppObject* log, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customConverters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeProperty", 7);
					return __bnm__method__(newClass, propertyType, propertyName, propertyValue, propertyAttributes, log, customConverters);
				}
				
			};
		}
	}
}

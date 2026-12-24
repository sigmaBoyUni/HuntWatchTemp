#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class PlayFabSimpleJson

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "PlayFabSimpleJson", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BUILDER_INIT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BUILDER_INIT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BUILDER_INIT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BUILDER_INIT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EscapeTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EscapeTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_EscapeTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EscapeTable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EscapeCharacters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EscapeCharacters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_EscapeCharacters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EscapeCharacters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T NumberTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumberTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Type> */
			static void set_NumberTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("NumberTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _serializeObjectBuilder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializeObjectBuilder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			static void set__serializeObjectBuilder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serializeObjectBuilder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _parseStringBuilder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parseStringBuilder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			static void set__parseStringBuilder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parseStringBuilder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Json.IJsonSerializerStrategy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _currentJsonSerializerStrategy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentJsonSerializerStrategy");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Json.IJsonSerializerStrategy */
			static void set__currentJsonSerializerStrategy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentJsonSerializerStrategy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Json.PocoJsonSerializerStrategy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _pocoJsonSerializerStrategy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pocoJsonSerializerStrategy");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Json.PocoJsonSerializerStrategy */
			static void set__pocoJsonSerializerStrategy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pocoJsonSerializerStrategy");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeObject(BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
				return __bnm__method__(json);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryDeserializeObject(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject** obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDeserializeObject", 2);
				return __bnm__method__(json, obj);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeObject_1(BNM::Structures::Mono::String* json, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 3);
				return __bnm__method__(json, type, jsonSerializerStrategy);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeObject_2(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 2);
				return __bnm__method__(json, jsonSerializerStrategy);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SerializeObject(BNM::IL2CPP::Il2CppObject* json, BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 2);
				return __bnm__method__(json, jsonSerializerStrategy);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EscapeToJavascriptString(BNM::Structures::Mono::String* jsonString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapeToJavascriptString", 1);
				return __bnm__method__(jsonString);
			}
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.String,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T ParseObject(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseObject", 3);
				return __bnm__method__(json, index, success);
			}
			/* @brief Orig Type: PlayFab.Json.JsonArray */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseArray(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseArray", 3);
				return __bnm__method__(json, index, success);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseValue(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseValue", 3);
				return __bnm__method__(json, index, success);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ParseString(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseString", 3);
				return __bnm__method__(json, index, success);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ConvertFromUtf32(int utf32) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromUtf32", 1);
				return __bnm__method__(utf32);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseNumber(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseNumber", 3);
				return __bnm__method__(json, index, success);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLastIndexOfNumber(BNM::Structures::Mono::String* json, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastIndexOfNumber", 2);
				return __bnm__method__(json, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EatWhitespace(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatWhitespace", 2);
				return __bnm__method__(json, index);
			}
			/* @brief Orig Type: PlayFab.Json.PlayFabSimpleJson/TokenType */
			template <typename T = BNM::Types::byte> static T LookAhead(BNM::Structures::Mono::String* json, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookAhead", 2);
				return __bnm__method__(json, index);
			}
			/* @brief Orig Type: PlayFab.Json.PlayFabSimpleJson/TokenType */
			template <typename T = BNM::Types::byte> static T NextToken(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextToken", 2);
				return __bnm__method__(json, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SerializeValue(BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* builder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 3);
				return __bnm__method__(jsonSerializerStrategy, $value, builder);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SerializeObject_1(BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy, BNM::IL2CPP::Il2CppObject* keys, BNM::IL2CPP::Il2CppObject* values, BNM::IL2CPP::Il2CppObject* builder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 4);
				return __bnm__method__(jsonSerializerStrategy, keys, values, builder);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SerializeArray(BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy, BNM::IL2CPP::Il2CppObject* anArray, BNM::IL2CPP::Il2CppObject* builder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeArray", 3);
				return __bnm__method__(jsonSerializerStrategy, anArray, builder);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SerializeString(BNM::Structures::Mono::String* aString, BNM::IL2CPP::Il2CppObject* builder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeString", 2);
				return __bnm__method__(aString, builder);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SerializeNumber(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* builder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNumber", 2);
				return __bnm__method__(number, builder);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsNumeric(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNumeric", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: PlayFab.Json.IJsonSerializerStrategy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentJsonSerializerStrategy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentJsonSerializerStrategy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CurrentJsonSerializerStrategy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentJsonSerializerStrategy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: PlayFab.Json.PocoJsonSerializerStrategy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PocoJsonSerializerStrategy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PocoJsonSerializerStrategy", 0);
				return __bnm__method__();
			}
			
		};
	}
}

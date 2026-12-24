#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitResultUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitResultUtilities", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_KEY_TRANSCRIPTION() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_KEY_TRANSCRIPTION");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_KEY_TRANSCRIPTION(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_KEY_TRANSCRIPTION");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_KEY_INTENTS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_KEY_INTENTS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_KEY_INTENTS(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_KEY_INTENTS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_KEY_ENTITIES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_KEY_ENTITIES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_KEY_ENTITIES(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_KEY_ENTITIES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_KEY_TRAITS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_KEY_TRAITS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_KEY_TRAITS(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_KEY_TRAITS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_KEY_FINAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_KEY_FINAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_KEY_FINAL(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_KEY_FINAL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_PARTIAL_RESPONSE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_PARTIAL_RESPONSE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_PARTIAL_RESPONSE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_PARTIAL_RESPONSE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WIT_RESPONSE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WIT_RESPONSE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WIT_RESPONSE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WIT_RESPONSE");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetTranscription(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTranscription", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasResponse(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasResponse", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseClass */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetResponse(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponse", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseClass */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFinalResponse(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFinalResponse", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseClass */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPartialResponse(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPartialResponse", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetIsFinal(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsFinal", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AsWitEntity(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsWitEntity", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityFloatData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AsWitFloatEntity(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsWitFloatEntity", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityIntData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AsWitIntEntity(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsWitIntEntity", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetFirstEntityValue(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstEntityValue", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetAllEntityValues(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllEntityValues", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstEntity(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstEntity", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstWitEntity(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstWitEntity", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityIntData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstWitIntEntity(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstWitIntEntity", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetFirstWitIntValue(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name, int defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstWitIntValue", 3);
				return __bnm__method__(witResponse, name, defaultValue);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityFloatData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstWitFloatEntity(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstWitFloatEntity", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetFirstWitFloatValue(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name, float defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstWitFloatValue", 3);
				return __bnm__method__(witResponse, name, defaultValue);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetEntities(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntities", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EntityCount(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EntityCount", 1);
				return __bnm__method__(response);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityFloatData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetFloatEntities(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloatEntities", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Entities.WitEntityIntData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetIntEntities(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntEntities", 2);
				return __bnm__method__(witResponse, name);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Intents.WitIntentData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AsWitIntent(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsWitIntent", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetIntentName(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntentName", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstIntent(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstIntent", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Intents.WitIntentData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstIntentData(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstIntentData", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Intents.WitIntentData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetIntents(BNM::IL2CPP::Il2CppObject* witResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntents", 1);
				return __bnm__method__(witResponse);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetPathValue(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathValue", 2);
				return __bnm__method__(response, path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetString(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetString", 3);
				return __bnm__method__(response, path, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemovePath(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePath", 2);
				return __bnm__method__(response, path);
			}
			/* @brief Orig Type: Meta.WitAi.WitResponseReference */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetWitResponseReference(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWitResponseReference", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetCodeFromPath(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodeFromPath", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SplitArrays(BNM::Structures::Mono::String* nodeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitArrays", 1);
				return __bnm__method__(nodeName);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetTraitValue(BNM::IL2CPP::Il2CppObject* witResponse, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTraitValue", 2);
				return __bnm__method__(witResponse, name);
			}
			
		};
	}
}

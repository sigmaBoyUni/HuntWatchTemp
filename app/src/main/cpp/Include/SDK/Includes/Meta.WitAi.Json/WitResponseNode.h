#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class WitResponseNode : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "WitResponseNode", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(BNM::Structures::Mono::String* aKey, Meta::WitAi::Json::WitResponseNode* aItem) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, aItem);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> T get_Item(int aIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int aIndex, Meta::WitAi::Json::WitResponseNode* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex, $value);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> T get_Item_1(BNM::Structures::Mono::String* aKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item_1(BNM::Structures::Mono::String* aKey, Meta::WitAi::Json::WitResponseNode* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, $value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Value(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_1(Meta::WitAi::Json::WitResponseNode* aItem) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aItem);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> T Remove(BNM::Structures::Mono::String* aKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> T Remove_1(int aIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> T Remove_2(Meta::WitAi::Json::WitResponseNode* aNode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aNode);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Meta.WitAi.Json.WitResponseNode> */
				template <typename T = void* /*GENERICTYPE*/> T get_Childs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Childs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Meta.WitAi.Json.WitResponseNode> */
				template <typename T = void* /*GENERICTYPE*/> T get_DeepChilds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeepChilds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString_1(BNM::Structures::Mono::String* aPrefix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aPrefix);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AsInt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsInt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AsInt(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsInt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_AsFloat() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsFloat", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AsFloat(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsFloat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_AsDouble() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsDouble", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AsDouble(double $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsDouble", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AsBool() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsBool", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AsBool(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsBool", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseArray */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AsStringArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsStringArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseClass */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Cast(void* defaultValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cast", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](defaultValue);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T op_Implicit(BNM::Structures::Mono::String* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T op_Implicit_1(Meta::WitAi::Json::WitResponseNode* d) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__(d);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Equality(Meta::WitAi::Json::WitResponseNode* a, BNM::IL2CPP::Il2CppObject* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Inequality(Meta::WitAi::Json::WitResponseNode* a, BNM::IL2CPP::Il2CppObject* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Escape(BNM::Structures::Mono::String* aText) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Escape", 1);
					return __bnm__method__(aText);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T Parse(BNM::Structures::Mono::String* aJSON) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
					return __bnm__method__(aJSON);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* aWriter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aWriter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveToStream(BNM::IL2CPP::Il2CppObject* aData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveToCompressedStream(BNM::IL2CPP::Il2CppObject* aData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToCompressedStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveToCompressedFile(BNM::Structures::Mono::String* aFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToCompressedFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aFileName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T SaveToCompressedBase64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToCompressedBase64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveToFile(BNM::Structures::Mono::String* aFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aFileName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T SaveToBase64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToBase64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T Deserialize(BNM::IL2CPP::Il2CppObject* aReader) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
					return __bnm__method__(aReader);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T LoadFromCompressedFile(BNM::Structures::Mono::String* aFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromCompressedFile", 1);
					return __bnm__method__(aFileName);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T LoadFromCompressedStream(BNM::IL2CPP::Il2CppObject* aData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromCompressedStream", 1);
					return __bnm__method__(aData);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T LoadFromCompressedBase64(BNM::Structures::Mono::String* aBase64) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromCompressedBase64", 1);
					return __bnm__method__(aBase64);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T LoadFromStream(BNM::IL2CPP::Il2CppObject* aData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromStream", 1);
					return __bnm__method__(aData);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T LoadFromFile(BNM::Structures::Mono::String* aFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromFile", 1);
					return __bnm__method__(aFileName);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = Meta::WitAi::Json::WitResponseNode*> static T LoadFromBase64(BNM::Structures::Mono::String* aBase64) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromBase64", 1);
					return __bnm__method__(aBase64);
				}
				
			};
		}
	}
}

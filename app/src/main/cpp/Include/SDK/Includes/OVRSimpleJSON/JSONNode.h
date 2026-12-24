#pragma once
#include <BNMIncludes.hpp>

namespace OVRSimpleJSON {
	class JSONNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRSimpleJSON", "JSONNode", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T forceASCII() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forceASCII");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_forceASCII(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("forceASCII");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T longAsString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("longAsString");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_longAsString(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("longAsString");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_EscapeBuilder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EscapeBuilder");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		static void set_m_EscapeBuilder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EscapeBuilder");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONContainerType */
		template <typename T = int> static T VectorContainerType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VectorContainerType");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSimpleJSON.JSONContainerType */
		static void set_VectorContainerType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VectorContainerType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONContainerType */
		template <typename T = int> static T QuaternionContainerType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QuaternionContainerType");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSimpleJSON.JSONContainerType */
		static void set_QuaternionContainerType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("QuaternionContainerType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONContainerType */
		template <typename T = int> static T RectContainerType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RectContainerType");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSimpleJSON.JSONContainerType */
		static void set_RectContainerType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RectContainerType");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNodeType */
		template <typename T = int> T get_Tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T get_Item(int aIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(int aIndex, OVRSimpleJSON::JSONNode* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex, $value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T get_Item_1(BNM::Structures::Mono::String* aKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item_1(BNM::Structures::Mono::String* aKey, OVRSimpleJSON::JSONNode* $value) {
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNumber() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNumber", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsBoolean() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBoolean", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNull() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNull", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Inline() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Inline", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Inline(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Inline", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::Structures::Mono::String* aKey, OVRSimpleJSON::JSONNode* aItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, aItem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add_1(OVRSimpleJSON::JSONNode* aItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aItem);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T Remove(BNM::Structures::Mono::String* aKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T Remove_1(int aIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T Remove_2(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aNode);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<OVRSimpleJSON.JSONNode> */
		template <typename T = void* /*GENERICTYPE*/> T get_Children() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Children", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<OVRSimpleJSON.JSONNode> */
		template <typename T = void* /*GENERICTYPE*/> T get_DeepChildren() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeepChildren", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1(int aIndent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteToStringBuilder(BNM::IL2CPP::Il2CppObject* aSB, int aIndent, int aIndentInc, int aMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToStringBuilder", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aSB, aIndent, aIndentInc, aMode);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode/Enumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.String,OVRSimpleJSON.JSONNode>> */
		template <typename T = void* /*GENERICTYPE*/> T get_Linq() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Linq", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode/KeyEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Keys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode/ValueEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Values() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_AsLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AsLong(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsLong", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONArray */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T op_Implicit_1(OVRSimpleJSON::JSONNode* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_2(double n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(n);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T op_Implicit_3(OVRSimpleJSON::JSONNode* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_4(float n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(n);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T op_Implicit_5(OVRSimpleJSON::JSONNode* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_6(int n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(n);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T op_Implicit_7(OVRSimpleJSON::JSONNode* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_8(int64_t n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(n);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T op_Implicit_9(OVRSimpleJSON::JSONNode* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_10(bool b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Implicit_11(OVRSimpleJSON::JSONNode* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_12(void* /*GENERICTYPE*/ aKeyValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aKeyValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(OVRSimpleJSON::JSONNode* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(OVRSimpleJSON::JSONNode* a, BNM::IL2CPP::Il2CppObject* b) {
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
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_EscapeBuilder() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EscapeBuilder", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Escape(BNM::Structures::Mono::String* aText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Escape", 1);
			return __bnm__method__(aText);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T ParseElement(BNM::Structures::Mono::String* token, bool quoted) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseElement", 2);
			return __bnm__method__(token, quoted);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T Parse(BNM::Structures::Mono::String* aJSON) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
			return __bnm__method__(aJSON);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T GetContainer(int aType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContainer", 1);
			return __bnm__method__(aType);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_13(BNM::Structures::Unity::Vector2 aVec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aVec);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_14(BNM::Structures::Unity::Vector3 aVec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aVec);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_15(BNM::Structures::Unity::Vector4 aVec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aVec);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_16(BNM::Structures::Unity::Quaternion aRot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aRot);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_17(BNM::Structures::Unity::Rect aRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aRect);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> static T op_Implicit_18(BNM::IL2CPP::Il2CppObject* aRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aRect);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T op_Implicit_19(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aNode);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T op_Implicit_20(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aNode);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T op_Implicit_21(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aNode);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T op_Implicit_22(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aNode);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T op_Implicit_23(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aNode);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T op_Implicit_24(OVRSimpleJSON::JSONNode* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(aNode);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T ReadVector2(BNM::Structures::Unity::Vector2 aDefault) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aDefault);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T ReadVector2_1(BNM::Structures::Mono::String* aXName, BNM::Structures::Mono::String* aYName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector2", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aXName, aYName);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T ReadVector2_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector2", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteVector2(BNM::Structures::Unity::Vector2 aVec, BNM::Structures::Mono::String* aXName, BNM::Structures::Mono::String* aYName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteVector2", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aVec, aXName, aYName);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ReadVector3(BNM::Structures::Unity::Vector3 aDefault) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector3", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aDefault);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ReadVector3_1(BNM::Structures::Mono::String* aXName, BNM::Structures::Mono::String* aYName, BNM::Structures::Mono::String* aZName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector3", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aXName, aYName, aZName);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ReadVector3_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector3", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteVector3(BNM::Structures::Unity::Vector3 aVec, BNM::Structures::Mono::String* aXName, BNM::Structures::Mono::String* aYName, BNM::Structures::Mono::String* aZName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteVector3", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aVec, aXName, aYName, aZName);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T ReadVector4(BNM::Structures::Unity::Vector4 aDefault) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector4", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aDefault);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T ReadVector4_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVector4", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteVector4(BNM::Structures::Unity::Vector4 aVec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteVector4", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aVec);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T ReadQuaternion(BNM::Structures::Unity::Quaternion aDefault) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadQuaternion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aDefault);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T ReadQuaternion_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadQuaternion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteQuaternion(BNM::Structures::Unity::Quaternion aRot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteQuaternion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aRot);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T ReadRect(BNM::Structures::Unity::Rect aDefault) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aDefault);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T ReadRect_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteRect(BNM::Structures::Unity::Rect aRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aRect);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadRectOffset(BNM::IL2CPP::Il2CppObject* aDefault) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRectOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aDefault);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadRectOffset_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRectOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteRectOffset(BNM::IL2CPP::Il2CppObject* aRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRectOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aRect);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = OVRSimpleJSON::JSONNode*> T WriteMatrix(BNM::IL2CPP::Il2CppObject* aMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMatrix", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aMatrix);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace OVRSimpleJSON {
	class JSONLazyCreator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRSimpleJSON", "JSONLazyCreator", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Node() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Node");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSimpleJSON.JSONNode */
		void set_m_Node(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Node");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Key() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Key(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNodeType */
		template <typename T = int> T get_Tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode/Enumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T Set(void* aVal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aVal);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int aIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(int aIndex, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex, $value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* aKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item_1(BNM::Structures::Mono::String* aKey, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* aItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aItem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add_1(BNM::Structures::Mono::String* aKey, BNM::IL2CPP::Il2CppObject* aItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, aItem);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(OVRSimpleJSON::JSONLazyCreator* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(OVRSimpleJSON::JSONLazyCreator* a, BNM::IL2CPP::Il2CppObject* b) {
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteToStringBuilder(BNM::IL2CPP::Il2CppObject* aSB, int aIndent, int aIndentInc, int aMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToStringBuilder", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aSB, aIndent, aIndentInc, aMode);
		}
		
	};
}

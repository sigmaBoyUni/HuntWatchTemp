#pragma once
#include <BNMIncludes.hpp>

namespace OVRSimpleJSON {
	class JSONObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRSimpleJSON", "JSONObject", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,OVRSimpleJSON.JSONNode> */
		template <typename T = void* /*GENERICTYPE*/> T m_Dict() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Dict");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,OVRSimpleJSON.JSONNode> */
		void set_m_Dict(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Dict");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $inline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$inline(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: OVRSimpleJSON.JSONNodeType */
		template <typename T = int> T get_Tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode/Enumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* aKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(BNM::Structures::Mono::String* aKey, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, $value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(int aIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item_1(int aIndex, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::Structures::Mono::String* aKey, BNM::IL2CPP::Il2CppObject* aItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, aItem);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Remove(BNM::Structures::Mono::String* aKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Remove_1(int aIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Remove_2(BNM::IL2CPP::Il2CppObject* aNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aNode);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<OVRSimpleJSON.JSONNode> */
		template <typename T = void* /*GENERICTYPE*/> T get_Children() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Children", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteToStringBuilder(BNM::IL2CPP::Il2CppObject* aSB, int aIndent, int aIndentInc, int aMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToStringBuilder", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aSB, aIndent, aIndentInc, aMode);
		}
		
	};
}

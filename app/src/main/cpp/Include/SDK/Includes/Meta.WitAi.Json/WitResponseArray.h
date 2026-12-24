#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class WitResponseArray : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "WitResponseArray", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Json.WitResponseNode> */
				template <typename T = void* /*GENERICTYPE*/> T m_List() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Json.WitResponseNode> */
				void set_m_List(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int aIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int aIndex, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex, $value);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* aKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item_1(BNM::Structures::Mono::String* aKey, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aKey, $value);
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
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Remove(int aIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aIndex);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Remove_1(BNM::IL2CPP::Il2CppObject* aNode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aNode);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Meta.WitAi.Json.WitResponseNode> */
				template <typename T = void* /*GENERICTYPE*/> T get_Childs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Childs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* aWriter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aWriter);
				}
				
			};
		}
	}
}

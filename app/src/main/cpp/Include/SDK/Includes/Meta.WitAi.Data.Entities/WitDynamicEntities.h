#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Entities {
				class WitDynamicEntities : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Entities", "WitDynamicEntities", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Data.Entities.WitDynamicEntity> */
					template <typename T = void* /*GENERICTYPE*/> T entities() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entities");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Data.Entities.WitDynamicEntity> */
					void set_entities(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("entities");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.Json.WitResponseClass */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsJson() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsJson", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<Meta.WitAi.Data.Entities.WitDynamicEntity> */
					template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Data.Entities.WitDynamicEntities */
					template <typename T = Meta::WitAi::Data::Entities::WitDynamicEntities*> T GetDynamicEntities() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDynamicEntities", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Merge(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Merge", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Merge_1(void* /*GENERICTYPE*/ mergeEntities) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Merge", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mergeEntities);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* dynamicEntity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dynamicEntity);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* dynamicEntity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dynamicEntity);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddKeyword(BNM::Structures::Mono::String* entityName, BNM::IL2CPP::Il2CppObject* keyword) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddKeyword", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityName, keyword);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RemoveKeyword(BNM::Structures::Mono::String* entityName, BNM::IL2CPP::Il2CppObject* keyword) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveKeyword", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityName, keyword);
					}
					
				};
			}
		}
	}
}

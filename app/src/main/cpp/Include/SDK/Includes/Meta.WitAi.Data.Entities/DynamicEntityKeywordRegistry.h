#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Entities {
				class DynamicEntityKeywordRegistry : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Entities", "DynamicEntityKeywordRegistry", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Data.Entities.DynamicEntityKeywordRegistry */
					template <typename T = Meta::WitAi::Data::Entities::DynamicEntityKeywordRegistry*> static T instance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Data.Entities.DynamicEntityKeywordRegistry */
					static void set_instance(Meta::WitAi::Data::Entities::DynamicEntityKeywordRegistry* value) {
						static BNM::Field<Meta::WitAi::Data::Entities::DynamicEntityKeywordRegistry*> __bnm__field__ = StaticClass().GetField("instance");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Data.Entities.WitDynamicEntities */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T entities() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entities");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Data.Entities.WitDynamicEntities */
					void set_entities(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("entities");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T get_HasDynamicEntityRegistry() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDynamicEntityRegistry", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: Meta.WitAi.Data.Entities.DynamicEntityKeywordRegistry */
					template <typename T = Meta::WitAi::Data::Entities::DynamicEntityKeywordRegistry*> static T get_Instance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterDynamicEntity(BNM::Structures::Mono::String* entity, BNM::IL2CPP::Il2CppObject* keyword) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDynamicEntity", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entity, keyword);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterDynamicEntity(BNM::Structures::Mono::String* entity, BNM::IL2CPP::Il2CppObject* keyword) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDynamicEntity", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entity, keyword);
					}
					/* @brief Orig Type: Meta.WitAi.Data.Entities.WitDynamicEntities */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDynamicEntities() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDynamicEntities", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

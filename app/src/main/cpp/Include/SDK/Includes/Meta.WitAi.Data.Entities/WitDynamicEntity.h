#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Entities {
				class WitDynamicEntity : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Entities", "WitDynamicEntity", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T entity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_entity(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("entity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Data.Info.WitEntityKeywordInfo> */
					template <typename T = void* /*GENERICTYPE*/> T keywords() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keywords");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Data.Info.WitEntityKeywordInfo> */
					void set_keywords(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("keywords");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.Json.WitResponseArray */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsJson() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsJson", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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

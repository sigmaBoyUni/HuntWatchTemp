#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Entities {
				class DynamicEntityDataProvider : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Entities", "DynamicEntityDataProvider", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Data.Entities.WitDynamicEntitiesData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T entitiesDefinition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entitiesDefinition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Data.Entities.WitDynamicEntitiesData[] */
					void set_entitiesDefinition(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("entitiesDefinition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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

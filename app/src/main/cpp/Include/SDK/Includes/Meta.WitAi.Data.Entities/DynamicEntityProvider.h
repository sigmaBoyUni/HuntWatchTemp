#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Entities {
				class DynamicEntityProvider : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Entities", "DynamicEntityProvider", BNM::Image("Meta.WitAi.dll"));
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

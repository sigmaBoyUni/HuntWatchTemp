#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace GroupsModels {
		class EntityWithLineage : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.GroupsModels", "EntityWithLineage", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.GroupsModels.EntityKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Key() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Key");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.GroupsModels.EntityKey */
			void set_Key(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Key");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.GroupsModels.EntityKey> */
			template <typename T = void* /*GENERICTYPE*/> T Lineage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lineage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.GroupsModels.EntityKey> */
			void set_Lineage(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Lineage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

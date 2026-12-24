#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class GetCatalogConfigResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "GetCatalogConfigResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.EconomyModels.CatalogConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Config() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Config");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.CatalogConfig */
			void set_Config(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Config");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

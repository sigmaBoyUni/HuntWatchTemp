#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class StoreDetails : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "StoreDetails", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.EconomyModels.FilterOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FilterOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterOptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.FilterOptions */
			void set_FilterOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FilterOptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.CatalogPriceOptionsOverride */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PriceOptionsOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PriceOptionsOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.CatalogPriceOptionsOverride */
			void set_PriceOptionsOverride(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PriceOptionsOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

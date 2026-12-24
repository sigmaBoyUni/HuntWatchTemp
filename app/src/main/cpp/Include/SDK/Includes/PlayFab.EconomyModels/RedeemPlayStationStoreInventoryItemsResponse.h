#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class RedeemPlayStationStoreInventoryItemsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "RedeemPlayStationStoreInventoryItemsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.RedemptionFailure> */
			template <typename T = void* /*GENERICTYPE*/> T Failed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Failed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.RedemptionFailure> */
			void set_Failed(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Failed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.RedemptionSuccess> */
			template <typename T = void* /*GENERICTYPE*/> T Succeeded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Succeeded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.RedemptionSuccess> */
			void set_Succeeded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Succeeded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T TransactionIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TransactionIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_TransactionIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TransactionIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

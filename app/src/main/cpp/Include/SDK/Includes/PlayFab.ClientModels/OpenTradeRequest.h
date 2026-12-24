#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class OpenTradeRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "OpenTradeRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T AllowedPlayerIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowedPlayerIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_AllowedPlayerIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AllowedPlayerIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T OfferedInventoryInstanceIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OfferedInventoryInstanceIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_OfferedInventoryInstanceIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OfferedInventoryInstanceIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T RequestedCatalogItemIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequestedCatalogItemIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_RequestedCatalogItemIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RequestedCatalogItemIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

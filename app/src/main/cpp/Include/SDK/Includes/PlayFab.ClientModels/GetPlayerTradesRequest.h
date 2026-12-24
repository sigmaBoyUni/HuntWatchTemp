#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetPlayerTradesRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetPlayerTradesRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Nullable`1<PlayFab.ClientModels.TradeStatus> */
			template <typename T = void* /*GENERICTYPE*/> T StatusFilter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.ClientModels.TradeStatus> */
			void set_StatusFilter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("StatusFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

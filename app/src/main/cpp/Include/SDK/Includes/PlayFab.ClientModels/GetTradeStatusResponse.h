#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetTradeStatusResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetTradeStatusResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.ClientModels.TradeInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Trade() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Trade");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ClientModels.TradeInfo */
			void set_Trade(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Trade");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

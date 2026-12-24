#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class SubscriptionDetails : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "SubscriptionDetails", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T DurationInSeconds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DurationInSeconds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_DurationInSeconds(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("DurationInSeconds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

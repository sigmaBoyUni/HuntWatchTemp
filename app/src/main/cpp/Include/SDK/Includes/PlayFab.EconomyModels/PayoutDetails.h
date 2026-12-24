#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class PayoutDetails : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "PayoutDetails", BNM::Image("PlayFab.dll"));
			}
			
			
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace SharedModels {
		class IPlayFabInstanceApi
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.SharedModels", "IPlayFabInstanceApi", BNM::Image("PlayFab.dll"));
			}
			
			
			
		};
	}
}

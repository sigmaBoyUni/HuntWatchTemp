#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace AuthenticationModels {
		class EmptyResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.AuthenticationModels", "EmptyResponse", BNM::Image("PlayFab.dll"));
			}
			
			
			
		};
	}
}

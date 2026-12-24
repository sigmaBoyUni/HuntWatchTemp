#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class LobbyEmptyResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "LobbyEmptyResult", BNM::Image("PlayFab.dll"));
			}
			
			
			
		};
	}
}

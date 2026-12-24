#pragma once
#include <BNMIncludes.hpp>

#undef Admin
#undef BackEnd
#undef GameClient
#undef GameServer
#undef Partner
#undef Custom
#undef API
namespace PlayFab {
	namespace ClientModels {
		enum class SourceType : int
		{
			Admin = 0,
			BackEnd = 1,
			GameClient = 2,
			GameServer = 3,
			Partner = 4,
			Custom = 5,
			API = 6
		};
	}
}

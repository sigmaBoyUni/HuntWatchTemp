#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef SqlLobby
#undef AsyncRandomLobby
namespace Photon {
	namespace Realtime {
		enum class LobbyType : BNM::Types::byte
		{
			Default = 0,
			SqlLobby = 2,
			AsyncRandomLobby = 3
		};
	}
}

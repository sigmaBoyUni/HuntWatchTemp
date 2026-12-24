#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Game
#undef Actor
#undef GameAndActor
namespace Photon {
	namespace Realtime {
		enum class PropertyTypeFlag : BNM::Types::byte
		{
			None = 0,
			Game = 1,
			Actor = 2,
			GameAndActor = 3
		};
	}
}

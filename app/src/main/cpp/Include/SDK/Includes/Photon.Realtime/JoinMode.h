#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef CreateIfNotExists
#undef JoinOrRejoin
#undef RejoinOnly
namespace Photon {
	namespace Realtime {
		enum class JoinMode : BNM::Types::byte
		{
			Default = 0,
			CreateIfNotExists = 1,
			JoinOrRejoin = 2,
			RejoinOnly = 3
		};
	}
}

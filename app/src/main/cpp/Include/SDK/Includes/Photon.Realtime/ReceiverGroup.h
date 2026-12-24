#pragma once
#include <BNMIncludes.hpp>

#undef Others
#undef All
#undef MasterClient
namespace Photon {
	namespace Realtime {
		enum class ReceiverGroup : BNM::Types::byte
		{
			Others = 0,
			All = 1,
			MasterClient = 2
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef OFF
#undef ERROR
#undef WARNING
#undef INFO
#undef ALL
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class DebugLevel : BNM::Types::byte
			{
				OFF = 0,
				ERROR = 1,
				WARNING = 2,
				INFO = 3,
				ALL = 5
			};
		}
	}
}

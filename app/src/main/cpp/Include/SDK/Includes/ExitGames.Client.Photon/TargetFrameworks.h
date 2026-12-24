#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Net35
#undef NetStandard20
#undef Metro
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class TargetFrameworks : int
			{
				Unknown = 0,
				Net35 = 1,
				NetStandard20 = 2,
				Metro = 3
			};
		}
	}
}

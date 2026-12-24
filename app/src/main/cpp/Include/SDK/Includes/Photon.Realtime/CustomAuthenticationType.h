#pragma once
#include <BNMIncludes.hpp>

#undef Custom
#undef Steam
#undef Facebook
#undef Oculus
#undef PlayStation4
#undef PlayStation
#undef Xbox
#undef Viveport
#undef NintendoSwitch
#undef PlayStation5
#undef Playstation5
#undef Epic
#undef FacebookGaming
#undef None
namespace Photon {
	namespace Realtime {
		enum class CustomAuthenticationType : BNM::Types::byte
		{
			Custom = 0,
			Steam = 1,
			Facebook = 2,
			Oculus = 3,
			PlayStation4 = 4,
			PlayStation = 4,
			Xbox = 5,
			Viveport = 10,
			NintendoSwitch = 11,
			PlayStation5 = 12,
			Playstation5 = 12,
			Epic = 13,
			FacebookGaming = 15,
			None = 255
		};
	}
}

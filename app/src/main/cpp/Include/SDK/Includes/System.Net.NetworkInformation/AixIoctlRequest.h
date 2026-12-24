#pragma once
#include <BNMIncludes.hpp>

#undef SIOCGSIZIFCONF
#undef SIOCGIFCONF
#undef SIOCGIFFLAGS
#undef SIOCGIFNETMASK
#undef SIOCGIFMTU
namespace System {
	namespace Net {
		namespace NetworkInformation {
			enum class AixIoctlRequest : BNM::Types::uint
			{
				SIOCGSIZIFCONF = 1074030954,
				SIOCGIFCONF = 3222300997,
				SIOCGIFFLAGS = 3223873809,
				SIOCGIFNETMASK = 3223873829,
				SIOCGIFMTU = 3223873878
			};
		}
	}
}

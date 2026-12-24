#pragma once
#include <BNMIncludes.hpp>

#undef Raw
#undef AudioOpus
namespace Photon {
	namespace Voice {
		enum class Codec : int
		{
			Raw = 1,
			AudioOpus = 11
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef ErrorsOnly
#undef Informational
#undef Full
namespace Photon {
	namespace Pun {
		enum class PunLogLevel : int
		{
			ErrorsOnly = 0,
			Informational = 1,
			Full = 2
		};
	}
}

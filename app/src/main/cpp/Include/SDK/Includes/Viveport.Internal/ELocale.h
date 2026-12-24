#pragma once
#include <BNMIncludes.hpp>

#undef k_ELocaleUS
#undef k_ELocaleDE
#undef k_ELocaleJP
#undef k_ELocaleKR
#undef k_ELocaleRU
#undef k_ELocaleCN
#undef k_ELocaleTW
#undef k_ELocaleFR
namespace Viveport {
	namespace Internal {
		enum class ELocale : int
		{
			k_ELocaleUS = 0,
			k_ELocaleDE = 1,
			k_ELocaleJP = 2,
			k_ELocaleKR = 3,
			k_ELocaleRU = 4,
			k_ELocaleCN = 5,
			k_ELocaleTW = 6,
			k_ELocaleFR = 7
		};
	}
}

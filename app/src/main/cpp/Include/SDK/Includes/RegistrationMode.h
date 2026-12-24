#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Single
#undef Multiple
#undef SingleAndMultiple
namespace GlobalNamespace {
	enum class RegistrationMode : int
	{
		None = 0,
		Single = 1,
		Multiple = 2,
		SingleAndMultiple = 3
	};
}

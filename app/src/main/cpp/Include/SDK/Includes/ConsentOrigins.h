#pragma once
#include <BNMIncludes.hpp>

#undef Popup
#undef Settings
#undef Legacy
namespace GlobalNamespace {
	enum class ConsentOrigins : int
	{
		Popup = 0,
		Settings = 1,
		Legacy = 2
	};
}

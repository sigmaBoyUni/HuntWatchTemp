#pragma once
#include <BNMIncludes.hpp>

#undef Error
#undef Warning
#undef Log
#undef Info
namespace Meta {
	namespace WitAi {
		enum class VLogLevel : int
		{
			Error = 0,
			Warning = 1,
			Log = 2,
			Info = 3
		};
	}
}

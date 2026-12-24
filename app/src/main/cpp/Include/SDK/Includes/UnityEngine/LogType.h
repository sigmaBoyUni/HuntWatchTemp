#pragma once
#include <BNMIncludes.hpp>

#undef Error
#undef $Assert
#undef Warning
#undef Log
#undef Exception
namespace UnityEngine {
	enum class LogType : int
	{
		Error = 0,
		$Assert = 1,
		Warning = 2,
		Log = 3,
		Exception = 4
	};
}

#pragma once
#include <BNMIncludes.hpp>

#undef Win32S
#undef Win32Windows
#undef Win32NT
#undef WinCE
#undef Unix
#undef Xbox
#undef MacOSX
namespace System {
	enum class PlatformID : int
	{
		Win32S = 0,
		Win32Windows = 1,
		Win32NT = 2,
		WinCE = 3,
		Unix = 4,
		Xbox = 5,
		MacOSX = 6
	};
}

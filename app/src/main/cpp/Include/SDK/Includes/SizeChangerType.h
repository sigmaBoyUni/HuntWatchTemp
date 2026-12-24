#pragma once
#include <BNMIncludes.hpp>

#undef LocalOffline
#undef LocalOnline
#undef OtherOnline
namespace GlobalNamespace {
	enum class SizeChangerType : int
	{
		LocalOffline = 0,
		LocalOnline = 1,
		OtherOnline = 2
	};
}

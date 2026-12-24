#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Basic
#undef Dns
#undef IPv4
#undef IPv6
namespace System {
	enum class UriHostNameType : int
	{
		Unknown = 0,
		Basic = 1,
		Dns = 2,
		IPv4 = 3,
		IPv6 = 4
	};
}

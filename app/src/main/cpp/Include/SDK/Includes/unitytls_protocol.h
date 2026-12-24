#pragma once
#include <BNMIncludes.hpp>

#undef UNITYTLS_PROTOCOL_TLS_1_0
#undef UNITYTLS_PROTOCOL_TLS_1_1
#undef UNITYTLS_PROTOCOL_TLS_1_2
#undef UNITYTLS_PROTOCOL_INVALID
namespace GlobalNamespace {
	enum class unitytls_protocol : BNM::Types::uint
	{
		UNITYTLS_PROTOCOL_TLS_1_0 = 0,
		UNITYTLS_PROTOCOL_TLS_1_1 = 1,
		UNITYTLS_PROTOCOL_TLS_1_2 = 2,
		UNITYTLS_PROTOCOL_INVALID = 3
	};
}

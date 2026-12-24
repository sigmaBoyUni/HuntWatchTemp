#pragma once
#include <BNMIncludes.hpp>

#undef Inbound
#undef Outbound
#undef Both
namespace System {
	namespace Net {
		enum class CredentialUse : int
		{
			Inbound = 1,
			Outbound = 2,
			Both = 3
		};
	}
}

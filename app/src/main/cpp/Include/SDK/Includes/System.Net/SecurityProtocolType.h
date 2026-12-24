#pragma once
#include <BNMIncludes.hpp>

#undef SystemDefault
#undef Ssl3
#undef Tls
#undef Tls11
#undef Tls12
#undef Tls13
namespace System {
	namespace Net {
		enum class SecurityProtocolType : int
		{
			SystemDefault = 0,
			Ssl3 = 48,
			Tls = 192,
			Tls11 = 768,
			Tls12 = 3072,
			Tls13 = 12288
		};
	}
}

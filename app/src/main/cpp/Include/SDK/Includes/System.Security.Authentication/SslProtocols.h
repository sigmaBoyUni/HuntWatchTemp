#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Ssl2
#undef Ssl3
#undef Tls
#undef Tls11
#undef Tls12
#undef Tls13
#undef Default
namespace System {
	namespace Security {
		namespace Authentication {
			enum class SslProtocols : int
			{
				None = 0,
				Ssl2 = 12,
				Ssl3 = 48,
				Tls = 192,
				Tls11 = 768,
				Tls12 = 3072,
				Tls13 = 12288,
				Default = 240
			};
		}
	}
}

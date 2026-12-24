#pragma once
#include <BNMIncludes.hpp>

#undef Zero
#undef Tls10Client
#undef Tls10Server
#undef Tls10
#undef Tls11Client
#undef Tls11Server
#undef Tls11
#undef Tls12Client
#undef Tls12Server
#undef Tls12
#undef ClientMask
#undef ServerMask
namespace Mono {
	namespace Security {
		namespace Interface {
			enum class TlsProtocols : int
			{
				Zero = 0,
				Tls10Client = 128,
				Tls10Server = 64,
				Tls10 = 192,
				Tls11Client = 512,
				Tls11Server = 256,
				Tls11 = 768,
				Tls12Client = 2048,
				Tls12Server = 1024,
				Tls12 = 3072,
				ClientMask = 2688,
				ServerMask = 1344
			};
		}
	}
}

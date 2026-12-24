#pragma once
#include <BNMIncludes.hpp>

#undef NoCheck
#undef Online
#undef Offline
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509RevocationMode : int
				{
					NoCheck = 0,
					Online = 1,
					Offline = 2
				};
			}
		}
	}
}

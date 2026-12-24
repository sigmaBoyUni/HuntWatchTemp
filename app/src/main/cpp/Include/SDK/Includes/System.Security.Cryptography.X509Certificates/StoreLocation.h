#pragma once
#include <BNMIncludes.hpp>

#undef CurrentUser
#undef LocalMachine
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class StoreLocation : int
				{
					CurrentUser = 1,
					LocalMachine = 2
				};
			}
		}
	}
}

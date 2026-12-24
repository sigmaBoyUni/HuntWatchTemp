#pragma once
#include <BNMIncludes.hpp>

#undef DefaultKeySet
#undef UserKeySet
#undef MachineKeySet
#undef Exportable
#undef UserProtected
#undef PersistKeySet
#undef EphemeralKeySet
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509KeyStorageFlags : int
				{
					DefaultKeySet = 0,
					UserKeySet = 1,
					MachineKeySet = 2,
					Exportable = 4,
					UserProtected = 8,
					PersistKeySet = 16,
					EphemeralKeySet = 32
				};
			}
		}
	}
}

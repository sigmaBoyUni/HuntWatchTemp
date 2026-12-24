#pragma once
#include <BNMIncludes.hpp>

#undef RequireEncryption
#undef AllowNoEncryption
#undef NoEncryption
namespace System {
	namespace Net {
		namespace Security {
			enum class EncryptionPolicy : int
			{
				RequireEncryption = 0,
				AllowNoEncryption = 1,
				NoEncryption = 2
			};
		}
	}
}

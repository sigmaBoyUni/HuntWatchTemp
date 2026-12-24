#pragma once
#include <BNMIncludes.hpp>

#undef NoFlags
#undef EncryptionFlag
#undef IPv6Flag
#undef ReleaseSdkFlag
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class InitV3Flags : short
			{
				NoFlags = 0,
				EncryptionFlag = 1,
				IPv6Flag = 2,
				ReleaseSdkFlag = 4
			};
		}
	}
}

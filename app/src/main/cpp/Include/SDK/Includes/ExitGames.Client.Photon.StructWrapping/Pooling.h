#pragma once
#include <BNMIncludes.hpp>

#undef Disconnected
#undef Connected
#undef ReleaseOnUnwrap
#undef Readonly
#undef CheckedOut
namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				enum class Pooling : int
				{
					Disconnected = 0,
					Connected = 1,
					ReleaseOnUnwrap = 2,
					Readonly = 4,
					CheckedOut = 8
				};
			}
		}
	}
}

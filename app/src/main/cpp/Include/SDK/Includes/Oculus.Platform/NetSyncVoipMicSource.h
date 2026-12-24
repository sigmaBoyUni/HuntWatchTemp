#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef None
#undef Internal
namespace Oculus {
	namespace Platform {
		enum class NetSyncVoipMicSource : int
		{
			Unknown = 0,
			None = 1,
			Internal = 2
		};
	}
}

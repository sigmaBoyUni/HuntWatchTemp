#pragma once
#include <BNMIncludes.hpp>

#undef Stream
#undef Preload
#undef Persistent
#undef Temporary
namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Data {
				enum class TTSDiskCacheLocation : int
				{
					Stream = 0,
					Preload = 1,
					Persistent = 2,
					Temporary = 3
				};
			}
		}
	}
}

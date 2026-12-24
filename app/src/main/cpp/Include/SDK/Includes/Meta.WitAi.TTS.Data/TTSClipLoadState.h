#pragma once
#include <BNMIncludes.hpp>

#undef Unloaded
#undef Preparing
#undef Loaded
#undef Error
namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Data {
				enum class TTSClipLoadState : int
				{
					Unloaded = 0,
					Preparing = 1,
					Loaded = 2,
					Error = 3
				};
			}
		}
	}
}

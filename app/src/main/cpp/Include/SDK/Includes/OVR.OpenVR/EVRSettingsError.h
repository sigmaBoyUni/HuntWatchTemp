#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IPCFailed
#undef WriteFailed
#undef ReadFailed
#undef JsonParseFailed
#undef UnsetSettingHasNoDefault
namespace OVR {
	namespace OpenVR {
		enum class EVRSettingsError : int
		{
			None = 0,
			IPCFailed = 1,
			WriteFailed = 2,
			ReadFailed = 3,
			JsonParseFailed = 4,
			UnsetSettingHasNoDefault = 5
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef DeviceRemoved
#undef DeviceConfigChanged
#undef Text
#undef State
#undef Delta
namespace UnityEngineInternal {
	namespace Input {
		enum class NativeInputEventType : int
		{
			DeviceRemoved = 1146242381,
			DeviceConfigChanged = 1145259591,
			Text = 1413830740,
			State = 1398030676,
			Delta = 1145852993
		};
	}
}

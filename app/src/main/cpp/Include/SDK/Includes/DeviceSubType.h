#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Gamepad
#undef Wheel
#undef ArcadeStick
#undef FlightStick
#undef DancePad
#undef Guitar
#undef GuitarAlternate
#undef DrumKit
#undef GuitarBass
#undef ArcadePad
namespace GlobalNamespace {
	enum class DeviceSubType : int
	{
		Unknown = 0,
		Gamepad = 1,
		Wheel = 2,
		ArcadeStick = 3,
		FlightStick = 4,
		DancePad = 5,
		Guitar = 6,
		GuitarAlternate = 7,
		DrumKit = 8,
		GuitarBass = 11,
		ArcadePad = 19
	};
}

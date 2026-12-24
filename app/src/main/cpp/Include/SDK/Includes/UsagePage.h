#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef GenericDesktop
#undef Simulation
#undef VRControls
#undef SportControls
#undef GameControls
#undef GenericDeviceControls
#undef Keyboard
#undef LEDs
#undef Button
#undef Ordinal
#undef Telephony
#undef Consumer
#undef Digitizer
#undef PID
#undef Unicode
#undef AlphanumericDisplay
#undef MedicalInstruments
#undef Monitor
#undef Power
#undef BarCodeScanner
#undef MagneticStripeReader
#undef Camera
#undef Arcade
#undef VendorDefined
namespace GlobalNamespace {
	enum class UsagePage : int
	{
		Undefined = 0,
		GenericDesktop = 1,
		Simulation = 2,
		VRControls = 3,
		SportControls = 4,
		GameControls = 5,
		GenericDeviceControls = 6,
		Keyboard = 7,
		LEDs = 8,
		Button = 9,
		Ordinal = 10,
		Telephony = 11,
		Consumer = 12,
		Digitizer = 13,
		PID = 15,
		Unicode = 16,
		AlphanumericDisplay = 20,
		MedicalInstruments = 64,
		Monitor = 128,
		Power = 132,
		BarCodeScanner = 140,
		MagneticStripeReader = 142,
		Camera = 144,
		Arcade = 145,
		VendorDefined = 65280
	};
}

#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Internal
#undef UnknownHandle
#undef ArrayTooSmall
#undef InvalidDescriptorChar
#undef NotYetAvailable
#undef NotAvailableInThisUniverse
#undef PermanentlyUnavailable
#undef WrongDriver
#undef DescriptorTooLong
#undef Unknown
#undef NoRoomCalibration
#undef InvalidArgument
#undef UnknownDriver
namespace OVR {
	namespace OpenVR {
		enum class EVRSpatialAnchorError : int
		{
			Success = 0,
			Internal = 1,
			UnknownHandle = 2,
			ArrayTooSmall = 3,
			InvalidDescriptorChar = 4,
			NotYetAvailable = 5,
			NotAvailableInThisUniverse = 6,
			PermanentlyUnavailable = 7,
			WrongDriver = 8,
			DescriptorTooLong = 9,
			Unknown = 10,
			NoRoomCalibration = 11,
			InvalidArgument = 12,
			UnknownDriver = 13
		};
	}
}

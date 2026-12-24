#pragma once
#include <BNMIncludes.hpp>

#undef TrackedProp_Success
#undef TrackedProp_WrongDataType
#undef TrackedProp_WrongDeviceClass
#undef TrackedProp_BufferTooSmall
#undef TrackedProp_UnknownProperty
#undef TrackedProp_InvalidDevice
#undef TrackedProp_CouldNotContactServer
#undef TrackedProp_ValueNotProvidedByDevice
#undef TrackedProp_StringExceedsMaximumLength
#undef TrackedProp_NotYetAvailable
#undef TrackedProp_PermissionDenied
#undef TrackedProp_InvalidOperation
#undef TrackedProp_CannotWriteToWildcards
namespace OVR {
	namespace OpenVR {
		enum class ETrackedPropertyError : int
		{
			TrackedProp_Success = 0,
			TrackedProp_WrongDataType = 1,
			TrackedProp_WrongDeviceClass = 2,
			TrackedProp_BufferTooSmall = 3,
			TrackedProp_UnknownProperty = 4,
			TrackedProp_InvalidDevice = 5,
			TrackedProp_CouldNotContactServer = 6,
			TrackedProp_ValueNotProvidedByDevice = 7,
			TrackedProp_StringExceedsMaximumLength = 8,
			TrackedProp_NotYetAvailable = 9,
			TrackedProp_PermissionDenied = 10,
			TrackedProp_InvalidOperation = 11,
			TrackedProp_CannotWriteToWildcards = 12
		};
	}
}

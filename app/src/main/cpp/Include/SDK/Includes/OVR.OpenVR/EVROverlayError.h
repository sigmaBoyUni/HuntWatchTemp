#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UnknownOverlay
#undef InvalidHandle
#undef PermissionDenied
#undef OverlayLimitExceeded
#undef WrongVisibilityType
#undef KeyTooLong
#undef NameTooLong
#undef KeyInUse
#undef WrongTransformType
#undef InvalidTrackedDevice
#undef InvalidParameter
#undef ThumbnailCantBeDestroyed
#undef ArrayTooSmall
#undef RequestFailed
#undef InvalidTexture
#undef UnableToLoadFile
#undef KeyboardAlreadyInUse
#undef NoNeighbor
#undef TooManyMaskPrimitives
#undef BadMaskPrimitive
#undef TextureAlreadyLocked
#undef TextureLockCapacityReached
#undef TextureNotLocked
namespace OVR {
	namespace OpenVR {
		enum class EVROverlayError : int
		{
			None = 0,
			UnknownOverlay = 10,
			InvalidHandle = 11,
			PermissionDenied = 12,
			OverlayLimitExceeded = 13,
			WrongVisibilityType = 14,
			KeyTooLong = 15,
			NameTooLong = 16,
			KeyInUse = 17,
			WrongTransformType = 18,
			InvalidTrackedDevice = 19,
			InvalidParameter = 20,
			ThumbnailCantBeDestroyed = 21,
			ArrayTooSmall = 22,
			RequestFailed = 23,
			InvalidTexture = 24,
			UnableToLoadFile = 25,
			KeyboardAlreadyInUse = 26,
			NoNeighbor = 27,
			TooManyMaskPrimitives = 29,
			BadMaskPrimitive = 30,
			TextureAlreadyLocked = 31,
			TextureLockCapacityReached = 32,
			TextureNotLocked = 33
		};
	}
}

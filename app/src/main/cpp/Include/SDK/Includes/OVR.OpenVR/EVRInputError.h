#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef NameNotFound
#undef WrongType
#undef InvalidHandle
#undef InvalidParam
#undef NoSteam
#undef MaxCapacityReached
#undef IPCError
#undef NoActiveActionSet
#undef InvalidDevice
#undef InvalidSkeleton
#undef InvalidBoneCount
#undef InvalidCompressedData
#undef NoData
#undef BufferTooSmall
#undef MismatchedActionManifest
#undef MissingSkeletonData
namespace OVR {
	namespace OpenVR {
		enum class EVRInputError : int
		{
			None = 0,
			NameNotFound = 1,
			WrongType = 2,
			InvalidHandle = 3,
			InvalidParam = 4,
			NoSteam = 5,
			MaxCapacityReached = 6,
			IPCError = 7,
			NoActiveActionSet = 8,
			InvalidDevice = 9,
			InvalidSkeleton = 10,
			InvalidBoneCount = 11,
			InvalidCompressedData = 12,
			NoData = 13,
			BufferTooSmall = 14,
			MismatchedActionManifest = 15,
			MissingSkeletonData = 16
		};
	}
}

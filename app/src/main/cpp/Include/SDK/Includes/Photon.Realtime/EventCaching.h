#pragma once
#include <BNMIncludes.hpp>

#undef DoNotCache
#undef MergeCache
#undef ReplaceCache
#undef RemoveCache
#undef AddToRoomCache
#undef AddToRoomCacheGlobal
#undef RemoveFromRoomCache
#undef RemoveFromRoomCacheForActorsLeft
#undef SliceIncreaseIndex
#undef SliceSetIndex
#undef SlicePurgeIndex
#undef SlicePurgeUpToIndex
namespace Photon {
	namespace Realtime {
		enum class EventCaching : BNM::Types::byte
		{
			DoNotCache = 0,
			MergeCache = 1,
			ReplaceCache = 2,
			RemoveCache = 3,
			AddToRoomCache = 4,
			AddToRoomCacheGlobal = 5,
			RemoveFromRoomCache = 6,
			RemoveFromRoomCacheForActorsLeft = 7,
			SliceIncreaseIndex = 10,
			SliceSetIndex = 11,
			SlicePurgeIndex = 12,
			SlicePurgeUpToIndex = 13
		};
	}
}

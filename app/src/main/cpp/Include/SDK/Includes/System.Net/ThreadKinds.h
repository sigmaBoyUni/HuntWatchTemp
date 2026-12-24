#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef User
#undef System
#undef Sync
#undef Async
#undef Timer
#undef CompletionPort
#undef Worker
#undef Finalization
#undef Other
#undef OwnerMask
#undef SyncMask
#undef SourceMask
#undef SafeSources
#undef ThreadPool
namespace System {
	namespace Net {
		enum class ThreadKinds : int
		{
			Unknown = 0,
			User = 1,
			System = 2,
			Sync = 4,
			Async = 8,
			Timer = 16,
			CompletionPort = 32,
			Worker = 64,
			Finalization = 128,
			Other = 256,
			OwnerMask = 3,
			SyncMask = 12,
			SourceMask = 496,
			SafeSources = 352,
			ThreadPool = 96
		};
	}
}

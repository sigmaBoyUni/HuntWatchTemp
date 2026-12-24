#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef BypassCache
#undef CacheOnly
#undef CacheIfAvailable
#undef Revalidate
#undef Reload
#undef NoCacheNoStore
#undef CacheOrNextCacheOnly
#undef Refresh
namespace System {
	namespace Net {
		namespace Cache {
			enum class HttpRequestCacheLevel : int
			{
				Default = 0,
				BypassCache = 1,
				CacheOnly = 2,
				CacheIfAvailable = 3,
				Revalidate = 4,
				Reload = 5,
				NoCacheNoStore = 6,
				CacheOrNextCacheOnly = 7,
				Refresh = 8
			};
		}
	}
}

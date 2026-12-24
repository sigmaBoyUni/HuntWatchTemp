#pragma once
#include <BNMIncludes.hpp>

#undef NoError
#undef AppUnavailable
#undef PackUnavailable
#undef InvalidRequest
#undef DownloadNotFound
#undef ApiNotAvailable
#undef NetworkError
#undef AccessDenied
#undef InsufficientStorage
#undef PlayStoreNotFound
#undef NetworkUnrestricted
#undef AppNotOwned
#undef InternalError
namespace UnityEngine {
	namespace Android {
		enum class AndroidAssetPackError : int
		{
			NoError = 0,
			AppUnavailable = -1,
			PackUnavailable = -2,
			InvalidRequest = -3,
			DownloadNotFound = -4,
			ApiNotAvailable = -5,
			NetworkError = -6,
			AccessDenied = -7,
			InsufficientStorage = -10,
			PlayStoreNotFound = -11,
			NetworkUnrestricted = -12,
			AppNotOwned = -13,
			InternalError = -100
		};
	}
}

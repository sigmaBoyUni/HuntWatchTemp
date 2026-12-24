#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Entitled
#undef DownloadQueued
#undef Downloading
#undef Installing
#undef Installed
#undef Uninstalling
namespace Oculus {
	namespace Platform {
		enum class AppStatus : int
		{
			Unknown = 0,
			Entitled = 1,
			DownloadQueued = 2,
			Downloading = 3,
			Installing = 4,
			Installed = 5,
			Uninstalling = 6
		};
	}
}

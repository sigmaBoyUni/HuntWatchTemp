#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Dropbox
#undef Facebook
#undef Google
#undef Instagram
#undef RemoteMedia
namespace Oculus {
	namespace Platform {
		enum class ServiceProvider : int
		{
			Unknown = 0,
			Dropbox = 1,
			Facebook = 2,
			Google = 3,
			Instagram = 4,
			RemoteMedia = 5
		};
	}
}

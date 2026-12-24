#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Photo
namespace Oculus {
	namespace Platform {
		enum class MediaContentType : int
		{
			Unknown = 0,
			Photo = 1
		};
	}
}

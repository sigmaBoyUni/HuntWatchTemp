#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Microphone
#undef WriteExternalStorage
namespace Oculus {
	namespace Platform {
		enum class PermissionType : int
		{
			Unknown = 0,
			Microphone = 1,
			WriteExternalStorage = 2
		};
	}
}

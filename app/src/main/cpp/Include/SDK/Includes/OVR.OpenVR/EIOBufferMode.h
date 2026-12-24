#pragma once
#include <BNMIncludes.hpp>

#undef Read
#undef Write
#undef Create
namespace OVR {
	namespace OpenVR {
		enum class EIOBufferMode : int
		{
			Read = 1,
			Write = 2,
			Create = 512
		};
	}
}

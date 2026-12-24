#pragma once
#include <BNMIncludes.hpp>

#undef NONE
#undef KTX2
#undef PNG
#undef JPEG
namespace GlobalNamespace {
	enum class OVRTextureFormat : int
	{
		NONE = 0,
		KTX2 = 1,
		PNG = 2,
		JPEG = 3
	};
}

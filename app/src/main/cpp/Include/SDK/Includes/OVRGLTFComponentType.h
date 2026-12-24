#pragma once
#include <BNMIncludes.hpp>

#undef BYTE
#undef UNSIGNED_BYTE
#undef SHORT
#undef UNSIGNED_SHORT
#undef UNSIGNED_INT
#undef FLOAT
namespace GlobalNamespace {
	enum class OVRGLTFComponentType : int
	{
		BYTE = 5120,
		UNSIGNED_BYTE = 5121,
		SHORT = 5122,
		UNSIGNED_SHORT = 5123,
		UNSIGNED_INT = 5125,
		FLOAT = 5126
	};
}

#pragma once
#include <BNMIncludes.hpp>

#undef NONE
#undef SCALAR
#undef VEC2
#undef VEC3
#undef VEC4
#undef MAT4
namespace GlobalNamespace {
	enum class OVRGLTFType : int
	{
		NONE = 0,
		SCALAR = 1,
		VEC2 = 2,
		VEC3 = 3,
		VEC4 = 4,
		MAT4 = 5
	};
}

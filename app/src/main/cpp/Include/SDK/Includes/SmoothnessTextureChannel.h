#pragma once
#include <BNMIncludes.hpp>

#undef unknown
#undef albedo
#undef metallicSpecular
namespace GlobalNamespace {
	enum class SmoothnessTextureChannel : int
	{
		unknown = 0,
		albedo = 1,
		metallicSpecular = 2
	};
}

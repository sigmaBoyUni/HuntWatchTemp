#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Local
#undef Cloud
namespace GlobalNamespace {
	enum class SpaceStorageLocation : int
	{
		Invalid = 0,
		Local = 1,
		Cloud = 2
	};
}

#pragma once
#include <BNMIncludes.hpp>

#undef Local
#undef Cloud
namespace GlobalNamespace {
	enum class StorageLocation : int
	{
		Local = 0,
		Cloud = 1
	};
}

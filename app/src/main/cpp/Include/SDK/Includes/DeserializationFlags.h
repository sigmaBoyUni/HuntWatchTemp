#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AllowPooledByteArray
#undef WrapIncomingStructs
namespace GlobalNamespace {
	enum class DeserializationFlags : int
	{
		None = 0,
		AllowPooledByteArray = 1,
		WrapIncomingStructs = 2
	};
}

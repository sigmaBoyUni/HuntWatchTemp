#pragma once
#include <BNMIncludes.hpp>

#undef Key
#undef IV
#undef MAC
namespace GlobalNamespace {
	enum class Purpose : int
	{
		Key = 0,
		IV = 1,
		MAC = 2
	};
}

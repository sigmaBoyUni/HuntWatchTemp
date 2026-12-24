#pragma once
#include <BNMIncludes.hpp>

#undef k_EType_String
#undef k_EType_Int
#undef k_EType_Fixed64
namespace GlobalNamespace {
	enum class EType : int
	{
		k_EType_String = 0,
		k_EType_Int = 1,
		k_EType_Fixed64 = 2
	};
}

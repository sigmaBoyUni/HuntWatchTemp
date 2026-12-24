#pragma once
#include <BNMIncludes.hpp>

#undef False
#undef True
#undef WhenLODFading
namespace UnityEngine {
	enum class DisableBatchingType : int
	{
		False = 0,
		True = 1,
		WhenLODFading = 2
	};
}

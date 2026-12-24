#pragma once
#include <BNMIncludes.hpp>

#undef Unsupported
#undef Default
#undef URP
#undef HDRP
namespace GlobalNamespace {
	enum class PipelineType : int
	{
		Unsupported = 0,
		Default = 1,
		URP = 2,
		HDRP = 3
	};
}

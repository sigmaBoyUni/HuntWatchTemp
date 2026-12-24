#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef AssumeFilename
#undef AssumeNoFilename
namespace GlobalNamespace {
	enum class GetPathOption : int
	{
		Normal = 0,
		AssumeFilename = 1,
		AssumeNoFilename = 2
	};
}

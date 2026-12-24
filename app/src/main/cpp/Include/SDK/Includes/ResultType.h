#pragma once
#include <BNMIncludes.hpp>

#undef Error
#undef Warning
#undef Valid
namespace GlobalNamespace {
	enum class ResultType : int
	{
		Error = 0,
		Warning = 1,
		Valid = 2
	};
}

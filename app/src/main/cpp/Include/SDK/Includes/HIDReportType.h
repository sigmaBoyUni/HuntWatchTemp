#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Input
#undef Output
#undef Feature
namespace GlobalNamespace {
	enum class HIDReportType : int
	{
		Unknown = 0,
		Input = 1,
		Output = 2,
		Feature = 3
	};
}

#pragma once
#include <BNMIncludes.hpp>

#undef Physical
#undef Application
#undef Logical
#undef Report
#undef NamedArray
#undef UsageSwitch
#undef UsageModifier
namespace GlobalNamespace {
	enum class HIDCollectionType : int
	{
		Physical = 0,
		Application = 1,
		Logical = 2,
		Report = 3,
		NamedArray = 4,
		UsageSwitch = 5,
		UsageModifier = 6
	};
}

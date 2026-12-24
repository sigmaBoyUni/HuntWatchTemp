#pragma once
#include <BNMIncludes.hpp>

#undef kUnknown
#undef kIntVal
#undef kInt64Val
#undef kUInt64Val
#undef kDoubleVal
#undef kBoolVal
#undef kStringVal
#undef kArrayVal
#undef kMixedArrayVal
#undef kMapVal
#undef kMaxTags
namespace GlobalNamespace {
	enum class Tag : int
	{
		kUnknown = 0,
		kIntVal = 1,
		kInt64Val = 2,
		kUInt64Val = 3,
		kDoubleVal = 4,
		kBoolVal = 5,
		kStringVal = 6,
		kArrayVal = 7,
		kMixedArrayVal = 8,
		kMapVal = 9,
		kMaxTags = 10
	};
}

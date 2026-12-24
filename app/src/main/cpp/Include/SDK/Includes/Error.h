#pragma once
#include <BNMIncludes.hpp>

#undef kNoError
#undef kUnspecifiedError
#undef kCreationFailedError
#undef kUnsupportedComponentError
#undef kUnsupportedFunctionError
#undef kNullPointerError
#undef kBadParameterError
#undef kBadSampleRateError
#undef kBadDataLengthError
#undef kBadNumberChannelsError
#undef kFileError
#undef kStreamParameterNotSetError
#undef kNotEnabledError
#undef kBadStreamParameterWarning
namespace GlobalNamespace {
	enum class Error : int
	{
		kNoError = 0,
		kUnspecifiedError = -1,
		kCreationFailedError = -2,
		kUnsupportedComponentError = -3,
		kUnsupportedFunctionError = -4,
		kNullPointerError = -5,
		kBadParameterError = -6,
		kBadSampleRateError = -7,
		kBadDataLengthError = -8,
		kBadNumberChannelsError = -9,
		kFileError = -10,
		kStreamParameterNotSetError = -11,
		kNotEnabledError = -12,
		kBadStreamParameterWarning = -13
	};
}

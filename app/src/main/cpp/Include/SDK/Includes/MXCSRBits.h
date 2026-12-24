#pragma once
#include <BNMIncludes.hpp>

#undef FlushToZero
#undef RoundingControlMask
#undef RoundToNearest
#undef RoundDown
#undef RoundUp
#undef RoundTowardZero
#undef PrecisionMask
#undef UnderflowMask
#undef OverflowMask
#undef DivideByZeroMask
#undef DenormalOperationMask
#undef InvalidOperationMask
#undef ExceptionMask
#undef DenormalsAreZeroes
#undef PrecisionFlag
#undef UnderflowFlag
#undef OverflowFlag
#undef DivideByZeroFlag
#undef DenormalFlag
#undef InvalidOperationFlag
#undef FlagMask
namespace GlobalNamespace {
	enum class MXCSRBits : int
	{
		FlushToZero = 32768,
		RoundingControlMask = 24576,
		RoundToNearest = 0,
		RoundDown = 8192,
		RoundUp = 16384,
		RoundTowardZero = 24576,
		PrecisionMask = 4096,
		UnderflowMask = 2048,
		OverflowMask = 1024,
		DivideByZeroMask = 512,
		DenormalOperationMask = 256,
		InvalidOperationMask = 128,
		ExceptionMask = 8064,
		DenormalsAreZeroes = 64,
		PrecisionFlag = 32,
		UnderflowFlag = 16,
		OverflowFlag = 8,
		DivideByZeroFlag = 4,
		DenormalFlag = 2,
		InvalidOperationFlag = 1,
		FlagMask = 63
	};
}

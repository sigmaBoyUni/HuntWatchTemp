#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef In
#undef Out
#undef Lcid
#undef Retval
#undef Optional
#undef HasDefault
#undef HasFieldMarshal
#undef Reserved3
#undef Reserved4
#undef ReservedMask
namespace System {
	namespace Reflection {
		enum class ParameterAttributes : int
		{
			None = 0,
			In = 1,
			Out = 2,
			Lcid = 4,
			Retval = 8,
			Optional = 16,
			HasDefault = 4096,
			HasFieldMarshal = 8192,
			Reserved3 = 16384,
			Reserved4 = 32768,
			ReservedMask = 61440
		};
	}
}

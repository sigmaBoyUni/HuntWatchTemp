#pragma once
#include <BNMIncludes.hpp>

#undef Resilient
#undef ThrowOnErrors
#undef ThrowOnWarningsAndErrors
namespace Sirenix {
	namespace Serialization {
		enum class ErrorHandlingPolicy : int
		{
			Resilient = 0,
			ThrowOnErrors = 1,
			ThrowOnWarningsAndErrors = 2
		};
	}
}

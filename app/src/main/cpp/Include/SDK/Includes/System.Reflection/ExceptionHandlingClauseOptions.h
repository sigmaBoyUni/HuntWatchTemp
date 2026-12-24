#pragma once
#include <BNMIncludes.hpp>

#undef Clause
#undef Filter
#undef Finally
#undef Fault
namespace System {
	namespace Reflection {
		enum class ExceptionHandlingClauseOptions : int
		{
			Clause = 0,
			Filter = 1,
			Finally = 2,
			Fault = 4
		};
	}
}

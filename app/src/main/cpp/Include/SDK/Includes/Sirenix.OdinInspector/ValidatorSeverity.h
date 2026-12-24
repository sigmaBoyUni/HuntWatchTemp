#pragma once
#include <BNMIncludes.hpp>

#undef Error
#undef Warning
#undef Ignore
namespace Sirenix {
	namespace OdinInspector {
		enum class ValidatorSeverity : int
		{
			Error = 0,
			Warning = 1,
			Ignore = 2
		};
	}
}

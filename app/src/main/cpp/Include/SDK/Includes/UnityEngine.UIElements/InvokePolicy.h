#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef IncludeDisabled
namespace UnityEngine {
	namespace UIElements {
		enum class InvokePolicy : int
		{
			Default = 0,
			IncludeDisabled = 1
		};
	}
}

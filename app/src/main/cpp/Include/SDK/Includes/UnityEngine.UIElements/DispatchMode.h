#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Queued
#undef Immediate
namespace UnityEngine {
	namespace UIElements {
		enum class DispatchMode : int
		{
			Default = 1,
			Queued = 1,
			Immediate = 2
		};
	}
}

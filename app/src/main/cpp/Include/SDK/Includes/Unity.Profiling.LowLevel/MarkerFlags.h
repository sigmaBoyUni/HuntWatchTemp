#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Script
#undef ScriptInvoke
#undef ScriptDeepProfiler
#undef AvailabilityEditor
#undef AvailabilityNonDevelopment
#undef Warning
#undef Counter
#undef SampleGPU
namespace Unity {
	namespace Profiling {
		namespace LowLevel {
			enum class MarkerFlags : BNM::Types::ushort
			{
				Default = 0,
				Script = 2,
				ScriptInvoke = 32,
				ScriptDeepProfiler = 64,
				AvailabilityEditor = 4,
				AvailabilityNonDevelopment = 8,
				Warning = 16,
				Counter = 128,
				SampleGPU = 256
			};
		}
	}
}

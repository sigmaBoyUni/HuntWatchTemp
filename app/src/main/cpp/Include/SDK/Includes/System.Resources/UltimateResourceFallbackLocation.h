#pragma once
#include <BNMIncludes.hpp>

#undef MainAssembly
#undef Satellite
namespace System {
	namespace Resources {
		enum class UltimateResourceFallbackLocation : int
		{
			MainAssembly = 0,
			Satellite = 1
		};
	}
}

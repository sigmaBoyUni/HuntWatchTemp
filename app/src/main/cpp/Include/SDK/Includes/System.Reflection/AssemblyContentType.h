#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef WindowsRuntime
namespace System {
	namespace Reflection {
		enum class AssemblyContentType : int
		{
			Default = 0,
			WindowsRuntime = 1
		};
	}
}

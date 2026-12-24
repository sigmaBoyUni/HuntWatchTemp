#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef NotSandboxed
#undef Sandboxed
#undef SandboxBroken
namespace UnityEngine {
	enum class ApplicationSandboxType : int
	{
		Unknown = 0,
		NotSandboxed = 1,
		Sandboxed = 2,
		SandboxBroken = 3
	};
}

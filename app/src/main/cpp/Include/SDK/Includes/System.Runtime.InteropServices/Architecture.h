#pragma once
#include <BNMIncludes.hpp>

#undef X86
#undef X64
#undef Arm
#undef Arm64
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class Architecture : int
			{
				X86 = 0,
				X64 = 1,
				Arm = 2,
				Arm64 = 3
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MSIL
#undef X86
#undef IA64
#undef Amd64
#undef Arm
namespace System {
	namespace Reflection {
		enum class ProcessorArchitecture : int
		{
			None = 0,
			MSIL = 1,
			X86 = 2,
			IA64 = 3,
			Amd64 = 4,
			Arm = 5
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Guest
#undef System
#undef Anonymous
namespace System {
	namespace Security {
		namespace Principal {
			enum class WindowsAccountType : int
			{
				Normal = 0,
				Guest = 1,
				System = 2,
				Anonymous = 3
			};
		}
	}
}

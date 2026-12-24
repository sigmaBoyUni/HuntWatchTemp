#pragma once
#include <BNMIncludes.hpp>

#undef On
#undef Off
#undef RemoteOnly
namespace System {
	namespace Runtime {
		namespace Remoting {
			enum class CustomErrorsModes : int
			{
				On = 0,
				Off = 1,
				RemoteOnly = 2
			};
		}
	}
}

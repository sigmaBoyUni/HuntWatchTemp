#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Client
#undef Server
#undef ServerCore
#undef Embedded
namespace System {
	namespace Net {
		enum class WindowsInstallationType : int
		{
			Unknown = 0,
			Client = 1,
			Server = 2,
			ServerCore = 3,
			Embedded = 4
		};
	}
}

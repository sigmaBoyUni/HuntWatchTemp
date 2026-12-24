#pragma once
#include <BNMIncludes.hpp>

#undef UseDefaultWorkerThread
#undef Disconnect
#undef ReuseSocket
#undef WriteBehind
#undef UseSystemThread
#undef UseKernelApc
namespace System {
	namespace Net {
		namespace Sockets {
			enum class TransmitFileOptions : int
			{
				UseDefaultWorkerThread = 0,
				Disconnect = 1,
				ReuseSocket = 2,
				WriteBehind = 4,
				UseSystemThread = 16,
				UseKernelApc = 32
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

#undef Sync
#undef BeginInvoke
#undef EndInvoke
#undef OneWay
namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				enum class CallType : int
				{
					Sync = 0,
					BeginInvoke = 1,
					EndInvoke = 2,
					OneWay = 3
				};
			}
		}
	}
}

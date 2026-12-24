#pragma once
#include <BNMIncludes.hpp>

#undef In
#undef Out
namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				enum class ArgInfoType : BNM::Types::byte
				{
					In = 0,
					Out = 1
				};
			}
		}
	}
}

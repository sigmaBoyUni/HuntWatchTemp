#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class IChannelDataStore
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "IChannelDataStore", BNM::Image("mscorlib.dll"));
					}
					
					
					
				};
			}
		}
	}
}

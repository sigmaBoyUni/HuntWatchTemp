#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class IMessageCtrl
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "IMessageCtrl", BNM::Image("mscorlib.dll"));
					}
					
					
					
				};
			}
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class IMethodCallMessage
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "IMethodCallMessage", BNM::Image("mscorlib.dll"));
					}
					
					
					
				};
			}
		}
	}
}

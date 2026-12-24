#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Principal {
			class IPrincipal
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Principal", "IPrincipal", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}

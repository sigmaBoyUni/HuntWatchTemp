#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		class IPermission
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Security", "IPermission", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}

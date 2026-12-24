#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Permissions {
			class IUnrestrictedPermission
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Permissions", "IUnrestrictedPermission", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}

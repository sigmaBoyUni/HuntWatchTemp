#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			class Arm

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "Arm", BNM::Image("Unity.Burst.dll"));
				}
				
				
				
			};
		}
	}
}

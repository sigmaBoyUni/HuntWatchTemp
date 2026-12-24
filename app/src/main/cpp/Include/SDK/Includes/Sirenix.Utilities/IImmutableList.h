#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class IImmutableList
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "IImmutableList", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			
		};
	}
}

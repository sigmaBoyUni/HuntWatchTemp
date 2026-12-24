#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class IImmutableList
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "IImmutableList", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				
			};
		}
	}
}

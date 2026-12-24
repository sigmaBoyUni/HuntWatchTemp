#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class ISnapSurface
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "ISnapSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

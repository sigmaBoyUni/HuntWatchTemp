#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IAspectProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IAspectProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

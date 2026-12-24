#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IInteractableFilter
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IInteractableFilter", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

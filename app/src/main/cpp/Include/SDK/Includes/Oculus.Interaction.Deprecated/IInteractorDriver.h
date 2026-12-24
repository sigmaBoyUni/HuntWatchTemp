#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IInteractorDriver
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IInteractorDriver", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

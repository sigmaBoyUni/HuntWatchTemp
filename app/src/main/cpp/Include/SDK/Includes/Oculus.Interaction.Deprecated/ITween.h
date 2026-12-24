#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class ITween
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "ITween", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

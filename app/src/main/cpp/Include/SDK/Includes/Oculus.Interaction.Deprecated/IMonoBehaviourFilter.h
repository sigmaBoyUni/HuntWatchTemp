#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IMonoBehaviourFilter
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IMonoBehaviourFilter", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

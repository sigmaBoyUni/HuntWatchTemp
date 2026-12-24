#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class ISnapPoseProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "ISnapPoseProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

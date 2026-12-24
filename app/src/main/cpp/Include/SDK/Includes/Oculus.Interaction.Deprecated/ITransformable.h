#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class ITransformable
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "ITransformable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

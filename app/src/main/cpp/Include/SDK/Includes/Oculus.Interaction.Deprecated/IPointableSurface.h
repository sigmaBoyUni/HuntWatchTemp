#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IPointableSurface
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IPointableSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

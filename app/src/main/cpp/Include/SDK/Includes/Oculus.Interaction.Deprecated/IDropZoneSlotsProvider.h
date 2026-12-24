#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IDropZoneSlotsProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IDropZoneSlotsProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

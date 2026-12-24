#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class DropZoneSequentialSlotsProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "DropZoneSequentialSlotsProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

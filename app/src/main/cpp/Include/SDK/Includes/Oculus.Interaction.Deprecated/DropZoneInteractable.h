#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class DropZoneInteractable : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "DropZoneInteractable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

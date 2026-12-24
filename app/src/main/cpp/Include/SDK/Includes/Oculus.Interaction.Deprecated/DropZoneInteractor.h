#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class DropZoneInteractor : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "DropZoneInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

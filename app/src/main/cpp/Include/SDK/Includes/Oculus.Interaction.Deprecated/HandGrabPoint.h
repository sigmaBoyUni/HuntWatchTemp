#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class HandGrabPoint : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "HandGrabPoint", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

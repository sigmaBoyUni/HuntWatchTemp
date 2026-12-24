#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class IAudioInputSource
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "IAudioInputSource", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				
			};
		}
	}
}

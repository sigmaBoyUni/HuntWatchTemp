#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class MicPermissionsManager

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "MicPermissionsManager", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
				}
				
				
				
			};
		}
	}
}

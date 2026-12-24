#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class SamplesInfoPanel : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "SamplesInfoPanel", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleUrlButton(BNM::Structures::Mono::String* url) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUrlButton", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url);
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FeatureConfigBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FeatureConfigBuilder", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}

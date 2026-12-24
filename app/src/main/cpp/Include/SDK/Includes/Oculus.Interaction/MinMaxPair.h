#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct MinMaxPair
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MinMaxPair", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
			}
			
			bool _useRandomRange;
			float _min;
			float _max;
			
			
		};
	}
}

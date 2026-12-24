#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			struct PoseTravelData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "PoseTravelData", BNM::Image("Oculus.Interaction.dll"));
				}
				
				float _travelSpeed;
				bool _useFixedTravelTime;
				BNM::IL2CPP::Il2CppObject* _travelCurve;
				static float DEGREES_TO_PERCEIVED_METERS;
				
				
			};
		}
	}
}

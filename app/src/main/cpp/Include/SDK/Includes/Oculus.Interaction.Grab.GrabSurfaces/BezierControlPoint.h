#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				struct BezierControlPoint
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "BezierControlPoint", BNM::Image("Oculus.Interaction.dll"));
					}
					
					BNM::IL2CPP::Il2CppObject* _pose;
					BNM::Structures::Unity::Vector3 _tangentPoint;
					bool _disconnected;
					
					
				};
			}
		}
	}
}

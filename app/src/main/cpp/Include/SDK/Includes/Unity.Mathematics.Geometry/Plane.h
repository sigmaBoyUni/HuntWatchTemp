#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		namespace Geometry {
			struct Plane
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Mathematics.Geometry", "Plane", BNM::Image("Unity.Mathematics.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* NormalAndDistance;
				
				
			};
		}
	}
}

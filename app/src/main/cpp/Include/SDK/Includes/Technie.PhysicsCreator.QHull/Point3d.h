#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class Point3d : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "Point3d", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				
				
			};
		}
	}
}

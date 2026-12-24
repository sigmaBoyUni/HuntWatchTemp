#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class PhysicsCreatorInstallRoot : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "PhysicsCreatorInstallRoot", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			
		};
	}
}

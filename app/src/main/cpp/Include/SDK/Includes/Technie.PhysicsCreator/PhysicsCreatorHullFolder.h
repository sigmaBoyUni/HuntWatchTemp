#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class PhysicsCreatorHullFolder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "PhysicsCreatorHullFolder", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			
		};
	}
}

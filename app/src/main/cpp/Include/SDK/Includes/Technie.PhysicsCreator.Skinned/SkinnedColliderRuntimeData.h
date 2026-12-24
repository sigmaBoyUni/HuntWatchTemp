#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			class SkinnedColliderRuntimeData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.Skinned", "SkinnedColliderRuntimeData", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				
				
			};
		}
	}
}

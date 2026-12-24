#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PhysicMaterial : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PhysicMaterial", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		
		
	};
}

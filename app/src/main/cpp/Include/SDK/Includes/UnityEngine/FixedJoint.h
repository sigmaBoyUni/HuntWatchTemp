#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class FixedJoint : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "FixedJoint", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		
		
	};
}

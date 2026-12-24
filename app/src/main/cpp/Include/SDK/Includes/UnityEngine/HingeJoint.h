#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class HingeJoint : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "HingeJoint", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		
		
	};
}

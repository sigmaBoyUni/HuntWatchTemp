#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PoseStatef
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PoseStatef", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Pose;
		BNM::IL2CPP::Il2CppObject* Velocity;
		BNM::IL2CPP::Il2CppObject* Acceleration;
		BNM::IL2CPP::Il2CppObject* AngularVelocity;
		BNM::IL2CPP::Il2CppObject* AngularAcceleration;
		double Time;
		static GlobalNamespace::PoseStatef* identity;
		
		
	};
}

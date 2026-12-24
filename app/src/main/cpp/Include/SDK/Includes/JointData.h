#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JointData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		int JointId;
		int ParentId;
		BNM::IL2CPP::Il2CppObject* PoseFromRoot;
		BNM::IL2CPP::Il2CppObject* LocalPose;
		
		
	};
}

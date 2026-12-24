#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JointInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointInfo", BNM::Image("Oculus.Interaction.dll"));
		}
		
		void* SourceJointId;
		void* ParentJointId;
		
		
	};
}

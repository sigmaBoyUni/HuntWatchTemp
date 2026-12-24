#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VelocityHistorySample
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VelocityHistorySample", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Unity::Vector3 linear;
		BNM::Structures::Unity::Vector3 angular;
		
		
	};
}

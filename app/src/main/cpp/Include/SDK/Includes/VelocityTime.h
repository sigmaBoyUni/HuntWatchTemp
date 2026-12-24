#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VelocityTime
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VelocityTime", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Unity::Vector3 vel;
		double time;
		
		
	};
}

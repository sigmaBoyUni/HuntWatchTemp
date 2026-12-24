#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ProjectileInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProjectileInfo", BNM::Image("Assembly-CSharp.dll"));
		}
		
		double timeLaunched;
		BNM::Structures::Unity::Vector3 shotVelocity;
		BNM::Structures::Unity::Vector3 launchOrigin;
		int projectileCount;
		float scale;
		
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct QuadtreeQuery
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "QuadtreeQuery", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Unity::Vector2 p;
		float speed;
		float timeHorizon;
		float agentRadius;
		float maxRadius;
		BNM::IL2CPP::Il2CppObject* agent;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes;
		
		
	};
}

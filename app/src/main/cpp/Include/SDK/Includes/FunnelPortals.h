#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FunnelPortals
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FunnelPortals", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		void* /*GENERICTYPE*/ left;
		void* /*GENERICTYPE*/ right;
		
		
	};
}

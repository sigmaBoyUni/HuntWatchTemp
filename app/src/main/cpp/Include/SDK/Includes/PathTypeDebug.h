#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PathTypeDebug
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PathTypeDebug", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		void* /*GENERICTYPE*/ getSize;
		void* /*GENERICTYPE*/ getTotalCreated;
		
		
	};
}

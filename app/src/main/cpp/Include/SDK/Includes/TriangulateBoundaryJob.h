#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TriangulateBoundaryJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TriangulateBoundaryJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Boundary;
		void* /*GENERICTYPE*/ Triangles;
		
		
	};
}

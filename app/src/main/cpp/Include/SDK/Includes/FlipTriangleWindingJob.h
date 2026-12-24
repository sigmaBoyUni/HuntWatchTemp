#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FlipTriangleWindingJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FlipTriangleWindingJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Triangles;
		
		
	};
}

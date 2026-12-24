#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TransformTrianglesJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransformTrianglesJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Triangles;
		void* /*GENERICTYPE*/ MeshIndices;
		int NumIndices;
		
		
	};
}
